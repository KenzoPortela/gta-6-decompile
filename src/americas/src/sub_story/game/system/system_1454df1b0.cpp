#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454df1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee1ac0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465594e0 *class_1465594e0::vf3()
{
    struct class_1465594e0 *v1;
    uint16_t v2;
    uint64_t v3, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v29, v33;
    struct s_140faf370_0 *v4;
    void *v6, *v21, *v23, *v25, *v26, *v30, *v34;
    struct s_140faf370_1 *v7;
    uint32_t v8, v9, v10, v20, v22, v27, v28, v32;
    uint128_t v31;

    v1 = (struct class_1465594e0 *)sub_144f97130(72);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1465594e0_vtbl *)((void *)&g_1465594e0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 240;
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v4 = (struct s_140faf370_0 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                sub_140faf270(((struct s_140faf270_0 *)(v6)));
            }
            v5 = v5 + 240;
        } while (v3 != v5);
        v1->f0x8_64 = (uint64_t)v4;
        v7 = (struct s_140faf370_1 *)this->f0x8_64;
        do {
            sub_140faf370(v4, v7);
            v4 = ((struct s_140faf370_0 *)(((char *)((void *)v4)) + 240));
            v7 = ((struct s_140faf370_0 *)(((char *)((void *)v7)) + 240));
            v3 = v3 - 240;
        } while (v3 != 0);
    }
    *(uint128_u *)&v1->f0x18_32 = 0;
    v8 = this->f0x1c_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        if (v8 < 14) {
            v10 = 1;
        } else {
            v11 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
            v12 = (v11 >> 1) | v11;
            v13 = (v12 >> 2) | v12;
            v14 = (v13 >> 4) | v13;
            v15 = (v14 >> 8) | v14;
            v16 = (v15 >> 16) | v15;
            v10 = (((v16 >> 32) | v16) + 1) >> 4;
        }
        v17 = (uint64_t)v10 * 208;
        v18 = sub_144d9c140(16, v17);
        v1->f0x20_64 = v18;
        if (v18 == 0) {
            __trap("bp");
        }
        v1->f0x18_32 = v10;
        v19 = 0;
        do {
            *(uint64_u *)(v18 + v19) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v18 + v19))) + 8) = 0x8080808080808080;
            v19 = v19 + 208;
        } while (v17 != v19);
        v20 = this->f0x1c_32;
        if (v20 == 0) {
            v9 = 0;
        } else {
            v21 = (void *)this->f0x20_64;
            v22 = v20;
            do {
                v23 = ((char *)(v21)) + 16;
                v24 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + v24))) goto continue_b22;
                    v25 = (void *)v1->f0x20_64;
                    v26 = ((char *)(v23)) + v24 * 12;
                    v27 = *(uint32_u *)v26;
                    v28 = v1->f0x18_32 - 1;
                    v29 = (v27 >> 7) & v28;
                    for (;;) {
                        v30 = ((char *)(v25)) + v29 * 208;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        if (v32 != 0) break;
                        v29 = ((uint32_t)v29 + 1) & v28;
                    }
                    v33 = ctz32(v32);
                    *(uint8_t *)(((char *)(v30)) + v33) = (uint8_t)v27 & 0x7f;
                    v34 = ((char *)(v30)) + v33 * 12;
                    *(uint32_u *)(((char *)(v34)) + 24) = *(uint32_u *)(((char *)(v26)) + 8);
                    *(uint64_u *)(((char *)(v34)) + 16) = *(uint64_u *)v26;
                    v22 = v22 - 1;
                continue_b22:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v21 = ((char *)(v21)) + 208;
            } while (v22 != 0);
            v9 = this->f0x1c_32;
        }
    }
    v1->f0x1c_32 = v9;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = *(uint128_u *)(((char *)((void *)this)) + 40);
    v1->f0x38_64 = this->f0x38_64;
    v1->f0x40_32 = this->f0x40_32;
    return v1;
}
