#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c27ae0.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14634cc30::vf16(struct s_142c27ae0_1 *a2)
{
    uint8_t v1, v3, v5;
    uint16_t v2, v4, v6;
    uint32_t v7, v10, v11, v12, v15, v16, v19, v20, v21, v24, v25, v28, v29, v30, v33, v34, v37, v40,
        v41;
    int32_t v8;
    void *v9, *v14, *v17, *v18, *v23, *v26, *v27, *v32, *v35, *v36, *v39, *v44;
    uint64_t v13, v22, v31, v38, v42, v43;

    v1 = __undef8();
    v2 = __undef16();
    v3 = __undef8();
    v4 = __undef16();
    v5 = __undef8();
    v6 = __undef16();
    v7 = this->f0x78_32;
    if (v7 == 0) {
        return v7;
    }
    if (this->f0x90_32 == 0) {
        return v7;
    }
    v8 = a2->f0x94_32;
    a2->f0x94_32 = v8 + 1;
    v9 = ((char *)((void *)a2)) + (int64_t)v8 * 12;
    *(uint32_u *)(((char *)(v9)) + 100) = v7;
    *(uint32_u *)(((char *)(v9)) + 104) = 0xe4df46d5;
    *(uint8_t *)(((char *)(v9)) + 108) = 0;
    v10 = this->f0x78_32;
    v11 = this->f0x90_32;
    v12 = a2->f0xd4_32;
    if (__builtin_expect(!!(v12 != a2->f0xd0_32), 0)) {
        v13 = v12;
        v14 = (void *)a2->f0xd8_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        if (v15 < 5) {
            v16 = v12;
            v14 = ((char *)((void *)a2)) + 224;
        } else {
            v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 4);
            v16 = a2->f0xd4_32;
        }
        if (v16 != 0) {
            memcpy(v14, ((void *)(a2->f0xd8_64)), (uint64_t)v16 << 4);
        }
        v17 = (void *)a2->f0xd8_64;
        if (((v17 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v17)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        a2->f0xd8_64 = (uint64_t)v14;
        a2->f0xd0_32 = v15;
        v13 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v13 + 1;
    v18 = ((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 4);
    *(uint32_u *)v18 = v10;
    *(uint32_u *)(((char *)(v18)) + 4) = 0x933c78e6;
    *(uint32_u *)(((char *)(v18)) + 8) = v11;
    *(uint8_t *)(((char *)(v18)) + 12) = 0;
    *(uint16_u *)(((char *)(v18)) + 13) = v6;
    *(uint8_t *)(((char *)(v18)) + 15) = v5;
    v19 = this->f0x78_32;
    v20 = this->f0x90_32;
    v21 = a2->f0xd4_32;
    if (__builtin_expect(!!(v21 != a2->f0xd0_32), 0)) {
        v22 = v21;
        v23 = (void *)a2->f0xd8_64;
    } else {
        v24 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        if (v24 < 5) {
            v25 = v21;
            v23 = ((char *)((void *)a2)) + 224;
        } else {
            v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 4);
            v25 = a2->f0xd4_32;
        }
        if (v25 != 0) {
            memcpy(v23, ((void *)(a2->f0xd8_64)), (uint64_t)v25 << 4);
        }
        v26 = (void *)a2->f0xd8_64;
        if (((v26 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v26)) == 0) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        a2->f0xd8_64 = (uint64_t)v23;
        a2->f0xd0_32 = v24;
        v22 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v22 + 1;
    v27 = ((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 4);
    *(uint32_u *)v27 = v19;
    *(uint32_u *)(((char *)(v27)) + 4) = 0x1d5b1dac;
    *(uint32_u *)(((char *)(v27)) + 8) = v20;
    *(uint8_t *)(((char *)(v27)) + 12) = 0;
    *(uint16_u *)(((char *)(v27)) + 13) = v4;
    *(uint8_t *)(((char *)(v27)) + 15) = v3;
    v28 = this->f0x78_32;
    v29 = this->f0x90_32;
    v30 = a2->f0xd4_32;
    if (v30 != a2->f0xd0_32) {
        v31 = v30;
        v32 = (void *)a2->f0xd8_64;
    } else {
        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        if (v33 < 5) {
            v34 = v30;
            v32 = ((char *)((void *)a2)) + 224;
        } else {
            v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 4);
            v34 = a2->f0xd4_32;
        }
        if (v34 != 0) {
            memcpy(v32, ((void *)(a2->f0xd8_64)), (uint64_t)v34 << 4);
        }
        v35 = (void *)a2->f0xd8_64;
        if (((v35 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v35)) == 0) {
            sub_144d9c130(((uint64_t)(v35)));
        }
        a2->f0xd8_64 = (uint64_t)v32;
        a2->f0xd0_32 = v33;
        v31 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v31 + 1;
    v36 = ((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 4);
    *(uint32_u *)v36 = v28;
    *(uint32_u *)(((char *)(v36)) + 4) = 0x80b4c532;
    *(uint32_u *)(((char *)(v36)) + 8) = v29;
    *(uint8_t *)(((char *)(v36)) + 12) = 0;
    *(uint16_u *)(((char *)(v36)) + 13) = v2;
    *(uint8_t *)(((char *)(v36)) + 15) = v1;
    v37 = a2->f0x174_32;
    if (v37 != a2->f0x170_32) {
        v38 = v37;
        v39 = (void *)a2->f0x178_64;
    } else {
        v40 = (v37 > 1 ? v37 >> 1 : 1) + v37;
        v39 = (void *)sub_144d9c140(4, ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3));
        v41 = a2->f0x174_32;
        if (v41 != 0) {
            memcpy(v39, ((void *)(a2->f0x178_64)), ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
        }
        v42 = a2->f0x178_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        a2->f0x178_64 = (uint64_t)v39;
        a2->f0x170_32 = v40;
        v38 = a2->f0x174_32;
    }
    a2->f0x174_32 = v38 + 1;
    v43 = (uint32_t)v38;
    v44 = ((char *)(v39)) + v43 * 12;
    *(uint64_u *)v44 = 0x3f0000000793b782;
    *(uint8_t *)(((char *)(v44)) + 8) = 1;
    return v43 * 3;
}
