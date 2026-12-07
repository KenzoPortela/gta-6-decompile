#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141f8f590(struct s_141f8f590_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v10, *v12, *v13, *v14, *v21, *v28, *v29;
    uint32_t v2, v3, v16, v19, v23, v25, v26;
    uint64_t v5, v6, v7, v8, v11, v15, v17, v18, v20, v27;
    uint128_t v22, v24;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    if (v3 < 9) {
        v4 = (void *)a1 + 32;
        v5 = v3 & 0xf;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint64_t)v3 * 400);
        v5 = v3;
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    if (v5 != 0) {
        v6 = v5 * 400;
        v7 = 0;
        do {
            *(uint64_u *)(v4 + v7) = 0x8080808080808080;
            *(uint64_u *)(v4 + v7 + 8) = 0x8080808080808080;
            v7 = v7 + 400;
        } while (v6 != v7);
    }
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v8 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b12;
            v13 = (void *)a1->f0x10_64;
            v14 = v10 + v11 * 24;
            v15 = *(uint64_u *)v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = (v18 >> 33) ^ v18;
            v20 = (v19 >> 7) & v16;
            v21 = v13 + v20 * 400;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v16;
                    v21 = v13 + v20 * 400;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v21 + v27) = (uint8_t)v19 & 0x7f;
            v28 = v21 + v27 * 24;
            *(uint64_u *)(v28 + 16) = *(uint64_u *)v14;
            v29 = v14 + 8;
            *(uint128_u *)(v28 + 24) = *(uint128_u *)v29;
            *(uint128_u *)v29 = 0;
            *(uint8_t *)v12 = 128;
        continue_b12:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 400;
    } while ((uint64_t)v9 != v8);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
