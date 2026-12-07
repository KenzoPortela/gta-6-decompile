#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421197b0.h"
#include "americas/src/sub_story/game/control/control_1409cfb60.h"

uint64_t class_14667d810::vf12(int32_t a2)
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v14, *v16, *v17, *v19, *v21, *v22, *v24, *v25, *v27,
        *v29, *v30, *v32, *v33, *v35, *v37, *v39, *v41, *v43, *v44, *v46, *v48, *v50;
    uint64_t v4, v12, v13;
    v256_t v15, v18, v20, v23, v26, v28, v31, v34, v36, v38, v40, v42, v45, v47, v49, v51, v52, v53;
    uint8_t local_168[128];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    v2 = (uint16_t)v1;
    if (__builtin_expect(!!(v2 <= a2), 0)) {
        v3 = (void *)(uint64_t)v1;
    } else {
        v4 = (uint32_t)a2;
        v5 = (void *)this->f0x8_64;
        v6 = ((char *)(v5)) + v4 * 304;
        v7 = ((char *)(v5)) + (uint64_t)(uint16_t)v1 * 304;
        memcpy(local_168, v6, 304);
        memcpy(v6, v7, 304);
        memcpy(v7, local_168, 304);
        v8 = (void *)this->f0x20_64;
        v9 = ((char *)(v8)) + (v4 << 4);
        *(uint128_t *)local_168 = *(uint128_u *)v9;
        v10 = ((char *)(v8)) + (uint32_t)(v2 << 4);
        *(uint128_u *)v9 = *(uint128_u *)v10;
        *(uint128_u *)v10 = *(uint128_t *)local_168;
        v11 = (void *)this->f0x30_64;
        v12 = v4 << 6;
        v13 = (uint32_t)(v2 << 6);
        v14 = ((char *)(v11)) + v12;
        v15 = *(v256_u *)v14;
        v16 = ((char *)(v14)) + 32;
        *(v256_u *)&local_168[32] = *(v256_u *)v16;
        *(v256_u *)local_168 = v15;
        v17 = ((char *)(v11)) + v13;
        v18 = *(v256_u *)v17;
        v19 = ((char *)(v17)) + 32;
        *(v256_u *)v16 = *(v256_u *)v19;
        *(v256_u *)v14 = v18;
        v20 = *(v256_u *)local_168;
        *(v256_u *)v19 = *(v256_u *)&local_168[32];
        *(v256_u *)v17 = v20;
        v21 = (void *)this->f0x40_64;
        v22 = ((char *)(v21)) + v12;
        v23 = *(v256_u *)v22;
        v24 = ((char *)(v22)) + 32;
        *(v256_u *)&local_168[32] = *(v256_u *)v24;
        *(v256_u *)local_168 = v23;
        v25 = ((char *)(v21)) + v13;
        v26 = *(v256_u *)v25;
        v27 = ((char *)(v25)) + 32;
        *(v256_u *)v24 = *(v256_u *)v27;
        *(v256_u *)v22 = v26;
        v28 = *(v256_u *)local_168;
        *(v256_u *)v27 = *(v256_u *)&local_168[32];
        *(v256_u *)v25 = v28;
        v29 = (void *)this->f0x50_64;
        v30 = ((char *)(v29)) + v12;
        v31 = *(v256_u *)v30;
        v32 = ((char *)(v30)) + 32;
        *(v256_u *)&local_168[32] = *(v256_u *)v32;
        *(v256_u *)local_168 = v31;
        v33 = ((char *)(v29)) + v13;
        v34 = *(v256_u *)v33;
        v35 = ((char *)(v33)) + 32;
        *(v256_u *)v32 = *(v256_u *)v35;
        *(v256_u *)v30 = v34;
        v36 = *(v256_u *)local_168;
        *(v256_u *)v35 = *(v256_u *)&local_168[32];
        *(v256_u *)v33 = v36;
        v3 = (void *)this->f0x60_64;
        v37 = ((char *)(v3)) + (v4 << 7);
        v38 = *(v256_u *)v37;
        v39 = ((char *)(v37)) + 32;
        v40 = *(v256_u *)v39;
        v41 = ((char *)(v37)) + 64;
        v42 = *(v256_u *)v41;
        v43 = ((char *)(v37)) + 96;
        *(v256_u *)&local_168[96] = *(v256_u *)v43;
        *(v256_u *)&local_168[64] = v42;
        *(v256_u *)&local_168[32] = v40;
        *(v256_u *)local_168 = v38;
        v44 = ((char *)(v3)) + (uint32_t)(v2 << 7);
        v45 = *(v256_u *)v44;
        v46 = ((char *)(v44)) + 32;
        v47 = *(v256_u *)v46;
        v48 = ((char *)(v44)) + 64;
        v49 = *(v256_u *)v48;
        v50 = ((char *)(v44)) + 96;
        *(v256_u *)v43 = *(v256_u *)v50;
        *(v256_u *)v41 = v49;
        *(v256_u *)v39 = v47;
        *(v256_u *)v37 = v45;
        v51 = *(v256_u *)local_168;
        v52 = *(v256_u *)&local_168[32];
        v53 = *(v256_u *)&local_168[64];
        *(v256_u *)v50 = *(v256_u *)&local_168[96];
        *(v256_u *)v48 = v53;
        *(v256_u *)v46 = v52;
        *(v256_u *)v44 = v51;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return (uint64_t)v3;
}
