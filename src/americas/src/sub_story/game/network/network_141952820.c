#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141952820.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_140327df0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141952820(struct s_141952820_0 *a1, void *a2, uint32_t a3)
{
    struct s_141952820_32 *v1, *v19, *v20, *v26;
    uint64_t v2, v3, v4, v5, v6, v9, v25, v27;
    uint32_t v7, v11, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24;
    void *v8, *v10;
    uint8_t v12;
    uint32_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = (struct s_141952820_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_146cb4798;
        v3 = 1;
        v4 = 3707;
    } else {
        if ((uint8_t)(a1->f0x18dc_8 - 1) > 2) {
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 3708;
            v5 = 0xd4dcb33f;
            sub_1457d1ec0(v2, v3, v4, v5);
            return 0;
        }
        v6 = a3;
        if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f89_8) != 0) {
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 3709;
            v5 = 0xb85ac189;
            sub_1457d1ec0(v2, v3, v4, v5);
            return 0;
        }
        v7 = v1->f0x1c_32;
        v8 = (void *)a1->f0xa8_64;
        if (v8 != NULL) {
            v9 = VCALL(v8, 3)(v8);
            v1 = (struct s_141952820_32 *)a1->f0x0_64;
            if ((uint8_t)v9 != 0) {
                v10 = (void *)a1->f0xa8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10, a2, v6, 0, v1)   != 0) {
                    v11 = v7;
                    v12 = 1;
                    goto L_b23;
                }
                sub_1402675a0(&g_146cb4798, 4, __noarg, 3721, 0xd665d97c, 0);
                v2 = (uint64_t)&g_146cb4798;
                v3 = 1;
                v4 = 3721;
                v5 = 0x9e17352e;
                sub_1457d1ec0(v2, v3, v4, v5);
                return 0;
            }
        }
        v13 = v1->f0x18_32;
        v14 = v6 + v7 + 64;
        if (v14 <= v13) {
            v15 = v14;
            v11 = v7;
        } else if (a3 == 0 || v13 == 0) {
            v15 = v14;
            v11 = v7;
        } else {
            v16 = v7 + 64;
            v17 = v13 < v16 ? 0 : v13 - v16;
            if (v13 > v16) {
                v18 = a3 - v17;
                if (a3 <= v17) {
                    *(uint32_u *)local_50 = a3;
                    local_58 = v17;
                    sub_1402675a0(&g_146cb4798, 1, __noarg, 3739, 0x3a994813, 51);
                    v1 = (struct s_141952820_32 *)a1->f0x0_64;
                } else {
                    if ((uint8_t)sub_1411d0540(v1, a2, v17) == 0) {
                        local_58 = a3;
                        *(uint64_u *)local_50 = 0;
                        sub_1402675a0(&g_146cb4798, 4, __noarg, 3744, 0xf0e4ed63, 51);
                        v2 = (uint64_t)&g_146cb4798;
                        v3 = 1;
                        v4 = 3744;
                        v5 = 0xdc84a2fc;
                        sub_1457d1ec0(v2, v3, v4, v5);
                        return 0;
                    }
                    v1 = (struct s_141952820_32 *)a1->f0x0_64;
                    a1->f0x1dcc_32 = a1->f0x1dcc_32 + (v1->f0x1c_32 - v7);
                    v6 = v18;
                    a2 = a2 + v17;
                }
            }
            v19 = (struct s_141952820_32 *)a1->f0x10_64;
            if (v19 == NULL) {
                a1->f0x10_64 = (uint64_t)v1;
                a1->f0x8_64 = (uint64_t)v1;
            } else {
                v19->f0x98_64 = (uint64_t)v1;
                v1->f0xa0_64 = a1->f0x10_64;
                a1->f0x10_64 = (uint64_t)v1;
                if (a1->f0x8_64 == 0) {
                    a1->f0x8_64 = (uint64_t)v1;
                }
            }
            a1->f0x18_64 = a1->f0x18_64 + 1;
            v1 = (struct s_141952820_32 *)sub_141191500(a1);
            a1->f0x0_64 = (uint64_t)v1;
            if (v1 == NULL) {
                sub_1402675a0(&g_146cb4798, 4, __noarg, 3754, 0x8a80e281, 0);
                v2 = (uint64_t)&g_146cb4798;
                v3 = 1;
                v4 = 3754;
                v5 = 0x5a53b5ee;
                sub_1457d1ec0(v2, v3, v4, v5);
                return 0;
            }
            v15 = v6 + 64;
            v11 = 0;
        }
        if ((uint8_t)sub_144f8dcf0(v1, v15) == 0) {
            *(uint32_u *)local_50 = v15;
            local_58 = v6;
            local_48 = 0;
            sub_1402675a0(&g_146cb4798, 4, __noarg, 3767, 0x546d062, 819);
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 3767;
            v5 = 0xf6fcc029;
            sub_1457d1ec0(v2, v3, v4, v5);
            return 0;
        }
        if ((uint8_t)sub_1411d0540(a1->f0x0_64, a2, (uint32_t)v6) == 0) {
            local_58 = v6;
            *(uint64_u *)local_50 = 0;
            sub_1402675a0(&g_146cb4798, 4, __noarg, 3772, 0x8acc26e6, 51);
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 3772;
            v5 = 0x44f476fa;
            sub_1457d1ec0(v2, v3, v4, v5);
            return 0;
        }
        v12 = 0;
    L_b23:
        v20 = (struct s_141952820_32 *)a1->f0x0_64;
        v21 = (v6 & 0xffffffffffffff00) | 1;
        v22 = v20->f0x1c_32;
        a1->f0x1dcc_32 = a1->f0x1dcc_32 + (v22 - v11);
        if (((v12 ^ 1) | (v22 == 0)) != 0) {
            return v21;
        }
        v23 = v20->f0x20_32;
        v24 = v23 < v22 ? 0 : v23 - v22;
        v25 = sub_140327df0(v20->f0x25_8);
        if (v24 + 102 <= v23 || (uint8_t)v25 == 0) {
            return v21;
        }
        v26 = (struct s_141952820_32 *)a1->f0x10_64;
        if (v26 == NULL) {
            a1->f0x10_64 = (uint64_t)v20;
            a1->f0x8_64 = (uint64_t)v20;
        } else {
            v26->f0x98_64 = (uint64_t)v20;
            v20->f0xa0_64 = a1->f0x10_64;
            a1->f0x10_64 = (uint64_t)v20;
            if (a1->f0x8_64 == 0) {
                a1->f0x8_64 = (uint64_t)v20;
            }
        }
        a1->f0x18_64 = a1->f0x18_64 + 1;
        v27 = sub_141191500(a1);
        a1->f0x0_64 = v27;
        if (v27 != 0) {
            return v21;
        }
        sub_1402675a0(&g_146cb4798, 4, __noarg, 3786, 0x8a80e281, 0);
        v2 = (uint64_t)&g_146cb4798;
        v3 = 1;
        v4 = 3786;
    }
    v5 = 0x5a53b5ee;
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}
