#include"DXVertexManager.h"

void DXVertexManager::BuildDefaultInputelementdesc(VertexVersion vtype)
{
	switch (vtype)
	{
	case VertexVersion::VERTEXVERSION0:
	{
	}
	break;
	case VertexVersion::VERTEXVERSION1:
	{}
	break;
	case VertexVersion::VERTEXVERSION2:
	{
	}
	break;
	case VertexVersion::VERTEXVERSION3:
	{
	}
	break;
	default:
		break;
	}
}

unsigned DXVertexManager::GetVertexSize(VertexVersion vtype)
{
	switch (vtype)
	{
	case VERTEXVERSION0:
		return(5 * sizeof(float)); break;
	case VERTEXVERSION2:
		return(6 * sizeof(float)); break;
	case VERTEXVERSION3:
		return(8 * sizeof(float)); break;
	default:
		return 0;
	}
}

void DXVertexManager::RetriveRawVertexData(std::vector<float>& outverticiesrawdata, VertexBase* avertex)
{
	switch (avertex->m_vertversion)
	{
	case VERTEXVERSION0:
	{
		VertexV0* vert = static_cast<VertexV0*>(avertex);
		outverticiesrawdata.push_back(vert->m_position.x);
		outverticiesrawdata.push_back(vert->m_position.y);
		outverticiesrawdata.push_back(vert->m_position.z);
		outverticiesrawdata.push_back(vert->m_uv.x);
		outverticiesrawdata.push_back(vert->m_uv.y);
		break;
	}
	case VERTEXVERSION1:
	{
		VetexV1* vert = static_cast<VetexV1*>(avertex);
		outverticiesrawdata.push_back(vert->m_position.x);
		outverticiesrawdata.push_back(vert->m_position.y);
		outverticiesrawdata.push_back(vert->m_position.z);
		outverticiesrawdata.push_back(vert->m_vertexcolour.x);
		outverticiesrawdata.push_back(vert->m_vertexcolour.y);
		outverticiesrawdata.push_back(vert->m_vertexcolour.z);
		break;
	}
	case VERTEXVERSION2:
	{
		VertexV2* vert = static_cast<VertexV2*>(avertex);
		outverticiesrawdata.push_back(vert->m_position.x);
		outverticiesrawdata.push_back(vert->m_position.y);
		outverticiesrawdata.push_back(vert->m_position.z);
		outverticiesrawdata.push_back(vert->m_normal.x);
		outverticiesrawdata.push_back(vert->m_normal.y);
		outverticiesrawdata.push_back(vert->m_normal.z);
		break;
	}
	case VERTEXVERSION3:
	{
		VertexV3* vert = static_cast<VertexV3*>(avertex);
		outverticiesrawdata.push_back(vert->m_position.x);
		outverticiesrawdata.push_back(vert->m_position.y);
		outverticiesrawdata.push_back(vert->m_position.z);
		outverticiesrawdata.push_back(vert->m_normal.x);
		outverticiesrawdata.push_back(vert->m_normal.y);
		outverticiesrawdata.push_back(vert->m_normal.z);
		outverticiesrawdata.push_back(vert->m_uv.x);
		outverticiesrawdata.push_back(vert->m_uv.y);


	}
	default:
		break;
	}

}

void DXVertexManager::BuildRawVertexBuffer(std::vector<VertexBase*> vertexData, std::vector<float>& outBuffer)
{
	assert(vertexData.size() > 0);
	//make sure type is consistent for each vertex in data passed
	VertexVersion verttype_expected = vertexData[0]->GetVertexType();
	outBuffer.clear();
	for (VertexBase* v : vertexData)
	{
		assert(v->GetVertexType() == verttype_expected);
		switch (verttype_expected)
		{
		case VertexVersion::VERTEXVERSION0:
		{
			VertexV0* vert = static_cast<VertexV0*>(v);//VertexV0
			outBuffer.push_back(vert->m_position.x);
			outBuffer.push_back(vert->m_position.y);
			outBuffer.push_back(vert->m_position.z);
			outBuffer.push_back(vert->m_uv.x);
			outBuffer.push_back(vert->m_uv.y);
			break;
		}
		default:
			break;
		}

	}
}

void DXVertexManager::BuildInputElementDesc(VertexVersion vertVersion, std::vector<D3D11_INPUT_ELEMENT_DESC>& outInputElementDescs)
{
	outInputElementDescs.clear();
	switch (vertVersion)
	{
	case VertexVersion::VERTEXVERSION0:
	{
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescPos = {};
			inputElementDescPos.InputSlot = 0;
			inputElementDescPos.SemanticName = "POS";
			inputElementDescPos.SemanticIndex = 0;
			inputElementDescPos.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32B32_FLOAT;
			inputElementDescPos.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescPos.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescPos);
		}
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescVUV = {};
			inputElementDescVUV.InputSlot = 0;
			inputElementDescVUV.SemanticName = "VUV";
			inputElementDescVUV.SemanticIndex = 0;
			inputElementDescVUV.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32_FLOAT;
			inputElementDescVUV.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescVUV.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescVUV);

		}
	}
	break;
	case VertexVersion::VERTEXVERSION1:
	{
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescPos = {};
			inputElementDescPos.InputSlot = 0;
			inputElementDescPos.SemanticName = "POS";
			inputElementDescPos.SemanticIndex = 0;
			inputElementDescPos.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32B32_FLOAT;
			inputElementDescPos.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescPos.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescPos);
		}
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescVUV = {};
			inputElementDescVUV.InputSlot = 0;
			inputElementDescVUV.SemanticName = "VCOL";
			inputElementDescVUV.SemanticIndex = 0;
			inputElementDescVUV.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32B32_FLOAT;
			inputElementDescVUV.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescVUV.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescVUV);

		}
	}
	break;
	case VertexVersion::VERTEXVERSION2:
	{
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescPos = {};
			inputElementDescPos.InputSlot = 0;
			inputElementDescPos.SemanticName = "POS";
			inputElementDescPos.SemanticIndex = 0;
			inputElementDescPos.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32B32_FLOAT;
			inputElementDescPos.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescPos.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescPos);
		}
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescVNorm = {};
			inputElementDescVNorm.InputSlot = 0;
			inputElementDescVNorm.SemanticName = "VNorm";
			inputElementDescVNorm.SemanticIndex = 0;
			inputElementDescVNorm.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32_FLOAT;
			inputElementDescVNorm.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescVNorm.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescVNorm);

		}
	}
	break;
	case VertexVersion::VERTEXVERSION3:
	{
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescPos = {};
			inputElementDescPos.InputSlot = 0;
			inputElementDescPos.SemanticName = "POS";
			inputElementDescPos.SemanticIndex = 0;
			inputElementDescPos.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32B32_FLOAT;
			inputElementDescPos.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescPos.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescPos);
		}
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescVNorm = {};
			inputElementDescVNorm.InputSlot = 0;
			inputElementDescVNorm.SemanticName = "VNorm";
			inputElementDescVNorm.SemanticIndex = 0;
			inputElementDescVNorm.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32B32_FLOAT;
			inputElementDescVNorm.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescVNorm.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescVNorm);

		}
		{
			D3D11_INPUT_ELEMENT_DESC inputElementDescVUV = {};
			inputElementDescVUV.InputSlot = 0;
			inputElementDescVUV.SemanticName = "VUV";
			inputElementDescVUV.SemanticIndex = 0;
			inputElementDescVUV.Format = DXGI_FORMAT::DXGI_FORMAT_R32G32_FLOAT;
			inputElementDescVUV.InputSlotClass = D3D11_INPUT_CLASSIFICATION::D3D11_INPUT_PER_VERTEX_DATA;
			inputElementDescVUV.AlignedByteOffset = D3D11_APPEND_ALIGNED_ELEMENT;
			outInputElementDescs.push_back(inputElementDescVUV);

		}
	}
	break;
	}
}

VertexVersionInfo DXVertexManager::GetVertexVersionInfo(VertexVersion vertVersion)
{
	VertexVersionInfo vertInfo = {};
	switch (vertVersion)
	{
	case VertexVersion::VERTEXVERSION0:
		vertInfo.stride = sizeof(float) * 5;//3f pos, 2f uv
		break;
	case VertexVersion::VERTEXVERSION1:
		vertInfo.stride = sizeof(float) * 6;//3f pos, 3f colour
		break;
	case VertexVersion::VERTEXVERSION2:
		vertInfo.stride = sizeof(float) * 6;//3f pos, 3f normal
		break;
	case VertexVersion::VERTEXVERSION3:
		vertInfo.stride = sizeof(float) * 8;//3f pos, 3f normal, 2f uv
		break;
	}
	return vertInfo;
}