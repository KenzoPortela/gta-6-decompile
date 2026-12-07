#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bf680.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1420bf680(struct s_1420bf680_0 *a1, struct s_1420bf680_1 *a2, struct s_1420bf680_2 *a3, uint32_t a4)
{
    bool v1, v20;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v23, v24, v25;
    void *v4, *v13, *v16;
    uint128_t v10, v14;
    uint64_t v21, v22;

    v1 = a4 == 4;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a2->f0x4f0_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = (void *)a2->f0x4f8_64;
        } else {
            v4 = (void *)a2->f0x4f8_64;
            v5 = a1->f0x20_32;
            v6 = v2 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = v4 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) == v5) {
                            v3 = v18 | (v12 << 4);
                            goto break_b14;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
        }
    break_b14:
        v20 = v3 == -1;
        v21 = v20 ? 0 : (v20 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 200);
            *(uint64_u *)v21 = 0;
        }
    } else {
        v23 = a4 & 0xfffffffd;
        if (__builtin_expect(!!(v23 != 1), 0)) {
            if (__builtin_expect(!!(a4 != 2), 0)) {
                if (a4 == 1) {
                    v24 = v23;
                    a1->f0xbf_8 = 1;
                    return v24;
                }
                return v23;
            }
            if (a3->f0x294_8 != 1) {
                v24 = v23;
                a1->f0xbf_8 = 1;
                return v24;
            }
            *(uint128_u *)((void *)a3 + 276) = 0;
            *(uint128_u *)((void *)a3 + 264) = 0;
            *(uint64_u *)((void *)a3 + 292) = 0xbf800000bf800000;
            *(uint64_u *)((void *)a3 + 300) = 0xbf800000bf800000;
            a3->f0x134_64 = 0xbf800000bf800000;
            a3->f0x8_64 = 4;
            a3->f0x140_64 = 0;
            a3->f0xf0_64 = 0;
            a3->f0xf8_64 = 0xffffffff;
            a3->f0x100_32 = 0xbf800000;
            a3->f0x104_8 = 0;
            a3->f0x105_8 = 0;
            *(uint128_u *)((void *)a3 + 584) = 0;
            *(uint128_u *)((void *)a3 + 596) = 0;
            *(uint64_u *)((void *)a3 + 612) = 0xbf800000bf800000;
            *(uint64_u *)((void *)a3 + 620) = 0xbf800000bf800000;
            a3->f0x274_64 = 0xbf800000bf800000;
            a3->f0x148_64 = 4;
            a3->f0x280_64 = 0;
            a3->f0x230_64 = 0;
            a3->f0x238_64 = 0xffffffff;
            a3->f0x240_32 = 0xbf800000;
            a3->f0x244_16 = 0;
            v24 = 4;
            a1->f0xbf_8 = 1;
            return v24;
        }
        *(uint128_u *)((void *)a3 + 696) = 0;
        a3->f0x288_64 = 0xbf800000bf800000;
        a3->f0x290_16 = 0;
        a3->f0x0_64 = 0;
        *(uint128_u *)((void *)a3 + 264) = 0;
        *(uint128_u *)((void *)a3 + 276) = 0;
        *(uint128_u *)((void *)a3 + 672) = 0;
        a3->f0x2b0_64 = 0;
        a3->f0x295_32 = 0;
        *(uint64_u *)((void *)a3 + 292) = 0xbf800000bf800000;
        *(uint64_u *)((void *)a3 + 300) = 0xbf800000bf800000;
        a3->f0x134_64 = 0xbf800000bf800000;
        a3->f0x8_64 = 4;
        a3->f0x140_64 = 0;
        a3->f0xf0_64 = 0;
        a3->f0x100_32 = 0xbf800000;
        a3->f0xf8_64 = 0xffffffff;
        a3->f0x104_16 = 0;
        *(uint128_u *)((void *)a3 + 596) = 0;
        *(uint128_u *)((void *)a3 + 584) = 0;
        *(uint64_u *)((void *)a3 + 612) = 0xbf800000bf800000;
        *(uint64_u *)((void *)a3 + 620) = 0xbf800000bf800000;
        a3->f0x274_64 = 0xbf800000bf800000;
        a3->f0x14c_32 = 0;
        a3->f0x148_32 = 4;
        a3->f0x280_64 = 0;
        a3->f0x230_64 = 0;
        a3->f0x238_64 = 0xffffffff;
        a3->f0x240_32 = 0xbf800000;
        a3->f0x244_16 = 0;
        a3->f0x292_16 = 0;
        a3->f0x294_8 = 1;
        a3->f0x299_16 = 0;
    }
    v25 = a4 - 1;
    if (v25 > 1 && !v1) {
        return v25;
    }
    v24 = v25;
    a1->f0xbf_8 = 1;
    return v24;
}
