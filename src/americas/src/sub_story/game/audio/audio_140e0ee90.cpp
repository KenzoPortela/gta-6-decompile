#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee90.h"

int32_t class_14667d1e0::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v16, v18;
    void *v3, *v5, *v6, *v8, *v10, *v12, *v14, *v17, *v19, *v20, *v21, *v22, *v24, *v25, *v26, *v28, *v29,
        *v30, *v32, *v33, *v34, *v35;
    v256_t v7, v9, v11, v13, v15;
    uint128_t v23, v27, v31;
    uint8_t local_78[32];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 96;
        v6 = ((char *)(v5)) + 32;
        v7 = *(v256_u *)v6;
        v8 = ((char *)(v5)) + 64;
        v9 = *(v256_u *)v8;
        *(v256_u *)local_78 = *(v256_u *)v5;
        v10 = ((char *)(v3)) + ((uint32_t)((uint64_t)v1 * 3) << 5);
        v11 = *(v256_u *)v10;
        v12 = ((char *)(v10)) + 32;
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v10)) + 64;
        *(v256_u *)v8 = *(v256_u *)v14;
        *(v256_u *)v6 = v13;
        *(v256_u *)v5 = v11;
        v15 = *(v256_u *)local_78;
        v16 = v4 << 4;
        *(v256_u *)v14 = v9;
        *(v256_u *)v12 = v7;
        *(v256_u *)v10 = v15;
        v2 = (uint32_t)v1 << 5;
        v17 = (void *)this->f0x20_64;
        v18 = (uint32_t)v1 << 4;
        v19 = ((char *)(v17)) + v16;
        *(uint128_t *)local_78 = *(uint128_u *)v19;
        v20 = ((char *)(v17)) + v18;
        *(uint128_u *)v19 = *(uint128_u *)v20;
        *(uint128_u *)v20 = *(uint128_t *)local_78;
        v21 = (void *)this->f0x30_64;
        v22 = ((char *)(v21)) + v16;
        v23 = *(uint128_t *)v22;
        v24 = ((char *)(v21)) + v18;
        *(uint128_t *)v24 = v23;
        *(uint128_t *)v22 = *(uint128_t *)v24;
        v25 = (void *)this->f0x40_64;
        v26 = ((char *)(v25)) + v16;
        v27 = *(uint128_t *)v26;
        v28 = ((char *)(v25)) + v18;
        *(uint128_t *)v28 = v27;
        *(uint128_t *)v26 = *(uint128_t *)v28;
        v29 = (void *)this->f0x50_64;
        v30 = ((char *)(v29)) + v16;
        v31 = *(uint128_t *)v30;
        v32 = ((char *)(v29)) + v18;
        *(uint128_t *)v30 = *(uint128_t *)v32;
        *(uint128_t *)v32 = v31;
        v33 = (void *)this->f0x60_64;
        v34 = ((char *)(v33)) + (v4 << 5);
        *(v256_u *)local_78 = *(v256_u *)v34;
        v35 = ((char *)(v33)) + v2;
        *(v256_u *)v35 = *(v256_u *)local_78;
        *(v256_u *)v34 = *(v256_u *)v35;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return v2;
}
