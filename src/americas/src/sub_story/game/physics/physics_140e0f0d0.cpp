#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140e0f0d0.h"

uint64_t class_14667d300::vf12(int32_t a2)
{
    uint32_t v1, v16, v20, v24;
    int32_t v2;
    uint64_t v3, v6, v12, v14;
    void *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25, *v26,
        *v27;
    uint8_t local_c8[32];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    v2 = (uint16_t)v1;
    v3 = (uint16_t)v1;
    if (__builtin_expect(!!(v2 <= a2), 0)) {
        v4 = (void *)(uint64_t)v1;
    } else {
        v5 = (void *)this->f0x8_64;
        v6 = (uint32_t)a2;
        v7 = ((char *)(v5)) + v6 * 144;
        v8 = ((char *)(v5)) + ((uint32_t)(v3 * 9) << 4);
        memcpy(local_c8, v7, 144);
        memcpy(v7, v8, 144);
        memcpy(v8, local_c8, 144);
        v9 = (void *)this->f0x20_64;
        v10 = ((char *)(v9)) + (v6 << 4);
        *(uint128_t *)local_c8 = *(uint128_u *)v10;
        v11 = ((char *)(v9)) + (uint32_t)(v2 << 4);
        *(uint128_u *)v10 = *(uint128_u *)v11;
        v12 = v3 << 2;
        *(uint128_u *)v11 = *(uint128_t *)local_c8;
        v13 = (void *)this->f0x30_64;
        v14 = v6 << 2;
        v15 = ((char *)(v13)) + v14;
        v16 = *(uint32_u *)v15;
        v17 = ((char *)(v13)) + v12;
        *(uint32_u *)v17 = v16;
        *(uint32_u *)v15 = *(uint32_u *)v17;
        v18 = (void *)this->f0x40_64;
        v19 = ((char *)(v18)) + v14;
        v20 = *(uint32_u *)v19;
        v21 = ((char *)(v18)) + v12;
        *(uint32_u *)v21 = v20;
        *(uint32_u *)v19 = *(uint32_u *)v21;
        v22 = (void *)this->f0x50_64;
        v23 = ((char *)(v22)) + v14;
        v24 = *(uint32_u *)v23;
        v25 = ((char *)(v22)) + v12;
        *(uint32_u *)v25 = v24;
        *(uint32_u *)v23 = *(uint32_u *)v25;
        v4 = (void *)this->f0x60_64;
        v26 = ((char *)(v4)) + (v6 << 5);
        *(v256_u *)local_c8 = *(v256_u *)v26;
        v27 = ((char *)(v4)) + (uint32_t)(v2 << 5);
        *(v256_u *)v27 = *(v256_u *)local_c8;
        *(v256_u *)v26 = *(v256_u *)v27;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return (uint64_t)v4;
}
