#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420047e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1420047e0(void)
{
    uint64_t v1, v2, v7, v9, v10, v11, v16, v17, v20;
    void *v3, *v12, *v21;
    struct s_1420047e0_32 *v4;
    uint32_t v5, v8, v13, v14, v15, v19, v22, v23, v25, v26, v27, v28, v29;
    uint128_t v6;
    struct s_1420047e0_33 *v18;
    struct s_1431da0d0_0 *v24;
    uint32_t local_60;
    uint8_t local_5c;
    uint8_t local_58[24];

    sub_140004b40(&g_14800e058);
    if (*(uint32_u *)&g_14800c854 == 0) {
        *(uint32_u *)&g_14800c854 = 0;
        sub_144d9dab0(&g_14800e058); return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 * 24;
        if ((*(uint8_t *)(g_14800c86d + v2) & 0x20) == 0) {
            v3 = (void *)g_14800c858 + v2;
            v4 = (struct s_1420047e0_32 *)sub_1431d9c00(v3);
            if (v4 == NULL) {
                v5 = *(uint32_u *)&g_14800b04c;
                v6 = *(uint128_u *)v3;
                v7 = v2 + (uint64_t)g_14800c868;
                v8 = *(uint32_u *)v7;
                *(uint32_u *)&g_14800b04c = v5 + 1;
                v9 = *(uint64_u *)v7;
                v10 = (uint64_t)v5 * 24;
                *(uint128_u *)(g_14800b050 + v10) = v6;
                *(uint64_u *)(g_14800b060 + v10) = v9;
                v11 = sub_1431d9c50(v8);
                v12 = *(ptr_u *)&g_149aa41a0;
                v13 = *(uint32_u *)&g_149aa4190 << 4;
                if ((uint32_t)v11 != -1) {
                    if ((uint32_t)v11 != v13) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)((uint32_t)v11 >> 4) * 144 + ((uint32_t)v11 & 0xf)))) break;
                            v14 = (uint32_t)v11 + 1;
                            if (v13 == v14) {
                                v15 = v13;
                                goto L_b22;
                            }
                            v11 = v14;
                        }
                    }
                    v15 = v11;
                } else {
                    v15 = v13;
                }
            L_b22:
                v16 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
                if (v16 != (uint64_t)v13 * 9) {
                    v17 = (uint64_t)v12 + (v16 + 16) + 4;
                    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                } else {
                    local_60 = v8;
                    local_5c = 1;
                    sub_1431d9ce0(local_58, &local_60, &local_5c);
                    v18 = *(ptr_u *)&g_1499ab0a8;
                    v19 = v18->f0xc_32;
                    if (v19 == 0) {
                        v20 = 0;
                    } else {
                        v21 = (void *)v18->f0x28_64;
                        v22 = v18->f0x30_32;
                        v20 = 0;
                        for (;;) {
                            if ((~*(uint32_u *)(v21 + ((uint64_t)((uint32_t)v20 & 0x1ffff) << 2)) & v22) == 0) break;
                            v23 = (uint32_t)v20 + 1;
                            if (v19 == v23) goto L_b6;
                            v20 = v23;
                        }
                    }
                    for (;;) {
                    continue_b19:
                        if ((uint32_t)v20 == v19) break;
                        v24 = (struct s_1431da0d0_0 *)sub_144e6e9f0(v18->f0x8_32 * (uint32_t)v20 + v18->f0x0_64);
                        sub_1431da020(v24, *(uint32_u *)v7, 1);
                        v25 = v18->f0xc_32;
                        v26 = v20 + 1;
                        v27 = v25 > v26 ? v25 : v26;
                        v28 = v27 - 1;
                        for (;;) {
                            if (v28 == (uint32_t)v20) break;
                            v29 = (uint32_t)v20 + 1;
                            if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2)) & v18->f0x30_32) == 0) {
                                v20 = v29;
                                goto continue_b19;
                            }
                            v20 = v29;
                        }
                        v20 = v27;
                    }
                }
            } else {
                v4->f0x15_8 = v4->f0x15_8 & 0xdf;
            }
        }
    L_b6:
        v1 = v1 + 1;
        if (v1 >= *(uint32_u *)&g_14800c854) break;
    }
    *(uint32_u *)&g_14800c854 = 0;
    sub_144d9dab0(&g_14800e058); return;
}
