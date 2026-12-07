#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453cd440.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_1412316b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8940.h"

void sub_1453cd440(struct s_1453cd440_0 *a1, struct s_1453cd440_1 *a2, struct s_1453cd440_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    void *v7, *v11, *v14;
    uint8_t v8;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x38_32;
        if (v1 != 0) {
            v2 = a3->f0x0_32;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x40_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v3;
                v11 = v7 + (uint64_t)v10 * 4176;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + ((v16 << 8) + ((uint64_t)v16 << 2))) != v2) goto continue_1453cd5bf;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                            goto break_b10;
                        }
                        v20 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 4176 + (v20 & 0xf)))) {
                                v19 = v20;
                                goto break_b10;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v17 != v20);
                        v19 = v17;
                        goto break_b10;
                    continue_1453cd5bf:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = a1->f0x3c_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b12;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v11 + v26) = v8;
            a1->f0x3c_32 = a1->f0x3c_32 + 1;
            v27 = (v10 << 4) | v26;
            v7 = (void *)a1->f0x40_64;
            v28 = a1->f0x38_32 << 4;
            if (v27 == v28) {
                v19 = v27;
            } else {
                v19 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 4176 + (v19 & 0xf)))) break;
                    v29 = v19 + 1;
                    if (v28 == v29) {
                        v19 = v28;
                        break;
                    }
                    v19 = v29;
                }
            }
            v30 = v19 & 0xf;
            *(uint32_u *)(v7 + (uint64_t)(v19 >> 4) * 4176 + ((v30 << 8) + ((uint64_t)v30 << 2)) + 16) = a3->f0x0_32;
            break;
        }
        v25 = 0;
    continue_b12:
        sub_1456d8940((void *)a1 + 56, v25 << 1);
    }
break_b10:
    v31 = v19 & 0xf;
    v32 = *(uint32_u *)(v7 + ((v31 << 8) + ((uint64_t)v31 << 2)) + (uint64_t)(v19 >> 4) * 4176 + ((a3->f0x8_8 + ((uint64_t)a3->f0x9_8 << 3)) << 2) + 20);
    a2->f0x8_32 = a3->f0x8_32;
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0xc_64 = ((uint64_t)((v32 >> 8) & 0xfff) << 32) | (v32 >> 20);
    a2->f0x14_32 = (uint8_t)v32;
    return;
}
