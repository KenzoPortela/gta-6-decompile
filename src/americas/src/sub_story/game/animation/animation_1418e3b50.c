#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e3b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/physics/physics_1413d7470.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/animation/animation_1420b6450.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_1418e3b50(struct s_1418e3b50_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1418e3b50_32 *v1;
    uint32_t v2, v15, v16, v18;
    uint64_t v3, v4, v5, v6, v11;
    uint8_t v7, v8;
    struct s_1418e3b50_33 *v9, *v12, *v13, *v14;
    struct s_1418e3b50_34 *v10;
    bool v17;
    uint32_t local_38;
    uint32_t local_2c;

    v1 = (struct s_1418e3b50_32 *)a8;
    sub_141499910(a1, a2);
    v2 = *(uint32_u *)&g_149a3ccb0 + 1;
    *(uint32_u *)&g_149a3ccb0 = v2;
    a1->f0x18d8_32 = v2;
    a1->f0x1e58_32 = a3;
    a1->f0x18dc_8 = a2;
    v1->f0x4_32 = 0;
    v1->f0x0_32 = 1;
    if ((a1->f0x1f89_8 & 1) == 0) {
        sub_1402675a0(&g_146cb4798, 4, __noarg, 2953, 0x716ffd30, 0);
        v3 = (uint64_t)&g_146cb4798;
        v4 = 1;
        v5 = 2953;
        v6 = 0xfc3b7b6a;
    } else if (a1->f0x0_64 != 0) {
        v3 = (uint64_t)&g_146cb4798;
        v4 = 1;
        v5 = 2954;
        v6 = 0x44f068c9;
    } else {
        v7 = a1->f0x1e08_8;
        if (v7 > 13) {
            v3 = (uint64_t)&g_146cb4798;
            v4 = 1;
            v5 = 2957;
            v6 = 0x6f3838d;
        } else if (((uint32_t)0x3001 >> ((uint32_t)v7 & 0x1f)) & 1) {
            v8 = a1->f0x1e09_8;
            if (v8 > 7 || !(((uint32_t)193 >> ((uint32_t)v8 & 0x1f)) & 1)) {
                v3 = (uint64_t)&g_146cb4798;
                v4 = 1;
                v5 = 2960;
                v6 = 0x758ee667;
            } else {
                v9 = (struct s_1418e3b50_33 *)a7;
                v10 = (struct s_1418e3b50_34 *)a6;
                v11 = a5;
                a1->f0xa8_64 = (uint64_t)v9;
                if (v9 != NULL) {
                    v9->f0x8_64 = (uint64_t)a1;
                }
                a1->f0xc0_64 = v10->f0x10_64;
                *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)v10;
                sub_1413d7470((void *)a1 + 7656, v11);
                a1->f0x1df8_32 = (uint32_t)sub_144e4ba80();
                if ((uint8_t)sub_1441d6160(a1, a4)   != 0) {
                    v12 = (struct s_1418e3b50_33 *)a1->f0xa8_64;
                    if (v12 != NULL) {
                        if (VCALL(v12, 9)(v12)   != 0) {
                            v13 = (struct s_1418e3b50_33 *)a1->f0xa8_64;
                            sub_1441d6430(a1, VCALL(v13, 9)(v13));
                        }
                        v14 = (struct s_1418e3b50_33 *)a1->f0xa8_64;
                        if (v14 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 10))(v14, a1)   == 0) {
                                sub_1402675a0(&g_146cb4798, 4, __noarg, 3018, 0x8eb74644, 0);
                                v3 = (uint64_t)&g_146cb4798;
                                v4 = 1;
                                v5 = 3018;
                                v6 = 0x8a80e5bd;
                                goto L_b25;
                            }
                        }
                    }
                    a1->f0x1ed8_64 = (uint64_t)v1;
                    local_2c = 0;
                    v15 = (uint32_t)sub_1441d6480(a1->f0x1e58_32, a4, &local_2c);
                    if (v15 == 2) {
                        sub_1441d6620(a1, __noarg);
                        return 0;
                    }
                    if (v15 == 1) {
                        a1->f0x1e40_32 = local_2c;
                    }
                    sub_1441d6640((void *)a1 + 8088, a3, a4, (a1->f0x1e18_32 >> 11) & 1, a1->f0x1e10_64);
                    sub_1441d6820(a1);
                    sub_1420b6450();
                    return 1;
                }
                sub_1402675a0(&g_146cb4798, 4, __noarg, 2997, 0xb2339caa, 0);
                v3 = (uint64_t)&g_146cb4798;
                v4 = 1;
                v5 = 2997;
                v6 = 0xd777f1b1;
            }
        } else {
            v3 = (uint64_t)&g_146cb4798;
            v4 = 1;
            v5 = 2957;
            v6 = 0x6f3838d;
        }
    }
L_b25:
    sub_1457d1ec0(v3, v4, v5, v6);
    sub_141499910(a1, __noarg);
    v1->f0x4_32 = 0xffffffff;
    v16 = atomic_cas32((uint64_t)v1, 1, 2);
    v17 = v16 == 1;
    v18 = v17 ? 1 : (uint64_t)v16;
    if (v16 != 1) {
        local_38 = v18;
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3);
    }
    return 0;
}
