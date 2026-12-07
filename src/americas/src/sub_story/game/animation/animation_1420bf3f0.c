#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bf3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1420bf3f0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v13, v14, v16, v19, v21, v22, v23, v24, v28;
    uint128_t v6, v7, v18;
    void *v10, *v12, *v17, *v20;
    struct s_1420bf3f0_32 *v15;
    bool v25;
    uint64_t v26, v27;

    v1 = a2 - 1;
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v1;
        v10 = a3 + (uint64_t)v9 * 400;
        v11 = movemask8x16(v_eq8x16(v7, *(uint128_u *)v10));
        if (v11 == 0) goto continue_1420bf4a2;
        v12 = v10 + 16;
        v13 = (uint16_t)v11;
        do {
            v14 = ctz32(v13);
            if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a1) goto continue_1420bf49b;
            v15 = *(ptr_u *)(a3 + (uint64_t)(((v9 << 4) | v14) >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 24);
            if (__builtin_expect(!!(((a4 ^ 1) | (v15 != NULL)) != 0), 1)) {
                return (void *)v15;
            }
            for (;;) {
                v16 = v5 & v1;
                v17 = a3 + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v7));
                if (v19 != 0) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v20 + (uint64_t)v22 * 24) == a1) {
                            v23 = v22 | (v16 << 4);
                            goto break_b12;
                        }
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0), 1)) {
                    v23 = 0xffffffff;
                    break;
                }
                v5 = v16 + 1;
            }
        break_b12:
            v25 = v23 == -1;
            v26 = v25 ? 0 : (v25 ? 0 : (uint64_t)a3 + (uint64_t)(v23 >> 4) * 400 + (uint64_t)(v23 & 0xf) * 24 + 16) + 8;
            v27 = *(uint64_u *)v26;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 200);
                *(uint64_u *)v26 = 0;
            }
            v15 = (struct s_1420bf3f0_32 *)sub_144f97130(712);
            if (v15 != NULL) {
                *(uint128_u *)((void *)v15 + 696) = 0;
                v15->f0x288_64 = 0xbf800000bf800000;
                v15->f0x290_16 = 0;
                v15->f0x0_64 = 0;
                *(uint128_u *)((void *)v15 + 264) = 0;
                *(uint128_u *)((void *)v15 + 276) = 0;
                *(uint128_u *)((void *)v15 + 672) = 0;
                v15->f0x2b0_64 = 0;
                v15->f0x295_32 = 0;
                *(uint64_u *)((void *)v15 + 292) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v15 + 300) = 0xbf800000bf800000;
                v15->f0x134_64 = 0xbf800000bf800000;
                v15->f0x8_64 = 4;
                v15->f0x140_64 = 0;
                v15->f0xf0_64 = 0;
                v15->f0xf8_64 = 0xffffffff;
                v15->f0x100_32 = 0xbf800000;
                v15->f0x104_16 = 0;
                *(uint128_u *)((void *)v15 + 596) = 0;
                *(uint128_u *)((void *)v15 + 584) = 0;
                *(uint64_u *)((void *)v15 + 612) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v15 + 620) = 0xbf800000bf800000;
                v15->f0x274_64 = 0xbf800000bf800000;
                v15->f0x14c_32 = 0;
                v15->f0x148_32 = 4;
                v15->f0x280_64 = 0;
                v15->f0x230_64 = 0;
                v15->f0x238_64 = 0xffffffff;
                v15->f0x240_32 = 0xbf800000;
                v15->f0x244_16 = 0;
                v15->f0x292_16 = 0;
                v15->f0x294_8 = 1;
                v15->f0x299_16 = 0;
            }
            *(ptr_u *)v26 = v15;
            return (void *)v15;
        continue_1420bf49b:
            v28 = (v13 - 1) & v13;
            v13 = v28;
        } while (v13 != 0);
    continue_1420bf4a2:
        v8 = v9 + 1;
    }
}
