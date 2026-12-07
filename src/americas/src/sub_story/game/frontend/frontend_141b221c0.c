#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b221c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b223d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141b221c0(struct s_141b221c0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28;
    uint32_t v2, v3, v17, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 48;
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v12 + v19 * 784;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v18;
                    v20 = v12 + v19 * 784;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            v27 = v13 + 8;
            v28 = v20 + v26 * 48;
            *(uint64_u *)(v28 + 16) = *(uint64_u *)v13;
            sub_141b22390(v28 + 24, v27);
            *(uint8_t *)v11 = 128;
            sub_141b223d0(v27);
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 784;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

struct s_141b22390_0 *sub_141b22390(struct s_141b22390_0 *a1, struct s_141b22390_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x20_64 = a2->f0x20_64;
    a2->f0x20_64 = 0;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 9) = 0;
    return a1;
}
