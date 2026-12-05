#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e0f0d0.h"

void class_14667d300::vf12(int32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v10, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24,
        *v25;
    uint64_t v3, v9, v11;
    uint32_t v13, v17, v21;
    uint8_t local_c8[32];

    v1 = (uint32_t)this->vt->vf2(this)   - 1;
    if (v1 > a2) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)a2;
        v4 = ((char *)(v2)) + v3 * 144;
        v5 = ((char *)(v2)) + ((uint32_t)((uint64_t)v1 * 9) << 4);
        memcpy(local_c8, v4, 144);
        memcpy(v4, v5, 144);
        memcpy(v5, local_c8, 144);
        v6 = (void *)this->f0x20_64;
        v7 = ((char *)(v6)) + (v3 << 4);
        *(uint128_t *)local_c8 = *(uint128_u *)v7;
        v8 = ((char *)(v6)) + ((uint32_t)v1 << 4);
        *(uint128_u *)v7 = *(uint128_u *)v8;
        *(uint128_u *)v8 = *(uint128_t *)local_c8;
        v9 = (uint64_t)v1 << 2;
        v10 = (void *)this->f0x30_64;
        v11 = v3 << 2;
        v12 = ((char *)(v10)) + v11;
        v13 = *(uint32_u *)v12;
        v14 = ((char *)(v10)) + v9;
        *(uint32_u *)v12 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v13;
        v15 = (void *)this->f0x40_64;
        v16 = ((char *)(v15)) + v11;
        v17 = *(uint32_u *)v16;
        v18 = ((char *)(v15)) + v9;
        *(uint32_u *)v16 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v17;
        v19 = (void *)this->f0x50_64;
        v20 = ((char *)(v19)) + v11;
        v21 = *(uint32_u *)v20;
        v22 = ((char *)(v19)) + v9;
        *(uint32_u *)v20 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v21;
        v23 = (void *)this->f0x60_64;
        v24 = ((char *)(v23)) + (v3 << 5);
        *(v256_u *)local_c8 = *(v256_u *)v24;
        v25 = ((char *)(v23)) + ((uint32_t)v1 << 5);
        *(v256_u *)v24 = *(v256_u *)v25;
        *(v256_u *)v25 = *(v256_u *)local_c8;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return;
}
