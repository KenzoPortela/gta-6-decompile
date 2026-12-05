#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e0ee90.h"

void class_14667d1e0::vf12(int32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v7, *v9, *v11, *v13, *v16, *v18, *v19, *v20, *v21, *v23, *v24, *v25, *v27, *v28,
        *v29, *v31, *v32, *v33, *v34;
    uint64_t v3, v15, v17;
    v256_t v6, v8, v10, v12, v14;
    uint128_t v22, v26, v30;
    uint8_t local_78[32];

    v1 = (uint32_t)this->vt->vf2(this)   - 1;
    if (v1 > a2) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)a2;
        v4 = ((char *)(v2)) + v3 * 96;
        v5 = ((char *)(v4)) + 32;
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v4)) + 64;
        v8 = *(v256_u *)v7;
        *(v256_u *)local_78 = *(v256_u *)v4;
        v9 = ((char *)(v2)) + ((uint32_t)((uint64_t)v1 * 3) << 5);
        v10 = *(v256_u *)v9;
        v11 = ((char *)(v9)) + 32;
        v12 = *(v256_u *)v11;
        v13 = ((char *)(v9)) + 64;
        *(v256_u *)v7 = *(v256_u *)v13;
        *(v256_u *)v5 = v12;
        *(v256_u *)v4 = v10;
        v14 = *(v256_u *)local_78;
        v15 = v3 << 4;
        *(v256_u *)v13 = v8;
        *(v256_u *)v11 = v6;
        *(v256_u *)v9 = v14;
        v16 = (void *)this->f0x20_64;
        v17 = (uint32_t)v1 << 4;
        v18 = ((char *)(v16)) + v15;
        *(uint128_t *)local_78 = *(uint128_u *)v18;
        v19 = ((char *)(v16)) + v17;
        *(uint128_u *)v18 = *(uint128_u *)v19;
        *(uint128_u *)v19 = *(uint128_t *)local_78;
        v20 = (void *)this->f0x30_64;
        v21 = ((char *)(v20)) + v15;
        v22 = *(uint128_t *)v21;
        v23 = ((char *)(v20)) + v17;
        *(uint128_t *)v21 = *(uint128_t *)v23;
        *(uint128_t *)v23 = v22;
        v24 = (void *)this->f0x40_64;
        v25 = ((char *)(v24)) + v15;
        v26 = *(uint128_t *)v25;
        v27 = ((char *)(v24)) + v17;
        *(uint128_t *)v25 = *(uint128_t *)v27;
        *(uint128_t *)v27 = v26;
        v28 = (void *)this->f0x50_64;
        v29 = ((char *)(v28)) + v15;
        v30 = *(uint128_t *)v29;
        v31 = ((char *)(v28)) + v17;
        *(uint128_t *)v29 = *(uint128_t *)v31;
        *(uint128_t *)v31 = v30;
        v32 = (void *)this->f0x60_64;
        v33 = ((char *)(v32)) + (v3 << 5);
        *(v256_u *)local_78 = *(v256_u *)v33;
        v34 = ((char *)(v32)) + ((uint32_t)v1 << 5);
        *(v256_u *)v33 = *(v256_u *)v34;
        *(v256_u *)v34 = *(v256_u *)local_78;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return;
}
