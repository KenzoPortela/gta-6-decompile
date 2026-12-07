#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142779700.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_142779670.h"
#include "americas/src/sub_story/game/network/network_143e45490.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void class_1462eb300::vf2(struct s_1400f9670_36 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v34, v35, v37,
        v38;
    uint64_t v2, v19, v20, v21, v28, v30, v31, v36;
    void *v4, *v9, *v12, *v22, *v27, *v32;
    uint128_t v6, v10, v23, v33;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 == 496), 1)) {
        sub_143e45490();
    } else {
        if (v1 != 459) {
            *(uint8_t *)&g_1478a9774 = 1;
            return;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
        v3 = *(uint32_u *)&g_14ab56a08;
        if (v3 == 0) {
            *(uint8_t *)&g_1478a9774 = 1;
            return;
        }
        v4 = *(ptr_u *)&g_14ab56a10;
        v6 = (uint8_t)v2 & 0x7f;
        v5 = v3 - 1;
        v7 = (uint32_t)v2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != (uint32_t)v2) goto continue_142779799;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) {
                        *(uint8_t *)&g_1478a9774 = 1;
                        return;
                    }
                    v16 = v15 >> 4;
                    v17 = v16;
                    v18 = v14 & 0xf;
                    v19 = v3;
                    for (;;) {
                        v20 = v16;
                        v21 = v20 * 272;
                        v22 = ((char *)(v4)) + v21;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        v25 = v24 == 0 ? 16 : ctz32(v24);
                        if (__builtin_expect(!!(v16 != v17), 1)) {
                            if (v25 == 0) break;
                            v26 = v19 + 0x1ffffff;
                            v27 = ((char *)(v22)) + 16;
                            v28 = 0;
                            while ((v29 = (*(uint32_u *)v27 >> 7) & v26, (v17 < v29 ? (uint32_t)v19 : 0) + (v17 - v29) > (v16 < v29 ? (uint32_t)v19 : 0) + (v16 - v29))) {
                                v28 = v28 + 1;
                                if (v25 == v28) {
                                    v30 = v25;
                                    goto L_b25;
                                }
                                v27 = ((char *)(v27)) + 16;
                            }
                            v31 = v18;
                            v32 = ((char *)(v4)) + (uint64_t)v17 * 272;
                            *(uint8_t *)(((char *)(v32)) + v31) = *(uint8_t *)(((char *)(v22)) + v28);
                            *(uint128_u *)(((char *)(v32)) + (v31 << 4) + 16) = *(uint128_u *)v27;
                            v4 = *(ptr_u *)&g_14ab56a10;
                            v22 = ((char *)(v4)) + v21;
                            v33 = *(uint128_t *)v22;
                            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            v30 = v34 == 0 ? 16 : ctz32(v34);
                        } else {
                            v30 = v25;
                            v28 = v18;
                        }
                        v35 = v30 - 1;
                        if (v35 != (uint32_t)v28) {
                            v36 = (uint32_t)v28;
                            *(uint8_t *)(((char *)(v22)) + v36) = *(uint8_t *)(((char *)(v22)) + v35);
                            *(uint128_u *)(((char *)(v22)) + (v36 << 4) + 16) = *(uint128_u *)(((char *)(v22)) + ((uint64_t)v35 << 4) + 16);
                            v4 = *(ptr_u *)&g_14ab56a10;
                            v17 = v20;
                            v18 = v35;
                        } else {
                            v17 = v20;
                            v18 = v28;
                        }
                    L_b25:
                        if ((uint32_t)v30 != 16) break;
                        v37 = *(uint32_u *)&g_14ab56a08;
                        v16 = (v16 + 1) & (v37 - 1);
                        v19 = v37;
                    }
                    *(uint8_t *)(((char *)(v4)) + (uint64_t)v17 * 272 + v18) = 128;
                    *(uint32_u *)&g_14ab56a0c = *(uint32_u *)&g_14ab56a0c - 1;
                    *(uint8_t *)&g_1478a9774 = 1;
                    return;
                continue_142779799:
                    v38 = (v13 - 1) & v13;
                    v13 = v38;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
    *(uint8_t *)&g_1478a9774 = 1;
    return;
}
