#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_1441d5070.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141ca3ce0(struct s_141ca3ce0_0 *a1)
{
    uint8_t v1, v7;
    uint32_t v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6;
    struct s_141ca3ce0_32 *v8, *v11;
    void *v9, *v10;

    v1 = a1->f0x18dc_8;
    v2 = (uint64_t)v1 - 1;
    if ((uint8_t)v2 > 4) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 1015, 0x4b78cdf4, 2, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v4 = 1;
        v5 = 1015;
        v6 = 0xdd849738;
    } else if ((uint8_t)sub_1404e3730(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x1f89_8) != 0) {
        sub_1402675a0(&g_146cb4798, 4, __noarg, 1017, 0xa03aa23, 0);
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v4 = 1;
        v5 = 1017;
        v6 = 0x545b0187;
    } else {
        v7 = a1->f0x1e08_8;
        if ((uint8_t)(v7 - 1) > 9) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 1021, 0xde32e088, 2, v7);
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v4 = 1;
            v5 = 1021;
            v6 = 0xe65fac43;
        } else {
            if (a1->f0x0_64 != 0) {
                v8 = (struct s_141ca3ce0_32 *)sub_1441d8240(a1->f0x1f98_64);
                if ((uint8_t)(uint64_t)v8 == 0) {
                    v9 = (void *)a1->f0xa8_64;
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9)   != 0) {
                            v10 = (void *)a1->f0xa8_64;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10, 0, 0, 1, a1->f0x0_64)   == 0) {
                                sub_1402675a0(&g_146cb4798, 4, __noarg, 1040, 0xfd8e3c36, 0);
                                v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                                v4 = 1;
                                v5 = 1040;
                                v6 = 0x9ac38272;
                                goto L_b23;
                            }
                        }
                    }
                    v11 = (struct s_141ca3ce0_32 *)a1->f0x0_64;
                    if (v11->f0x1c_32 == 0) {
                        ((void (*)(FD_ANYARGS))sub_14110a4e0)(a1, v11,   &v8);
                    } else {
                        v8 = (struct s_141ca3ce0_32 *)a1->f0x10_64;
                        if (v8 == NULL) {
                            a1->f0x10_64 = (uint64_t)v11;
                        } else {
                            v8->f0x98_64 = (uint64_t)v11;
                            v8 = (struct s_141ca3ce0_32 *)a1->f0x10_64;
                            v11->f0xa0_64 = (uint64_t)v8;
                            a1->f0x10_64 = (uint64_t)v11;
                            if (a1->f0x8_64 != 0) goto L_b16;
                        }
                        a1->f0x8_64 = (uint64_t)v11;
                    L_b16:
                        a1->f0x18_64 = a1->f0x18_64 + 1;
                    }
                    a1->f0x0_64 = 0;
                    a1->f0x1e3c_32 = 0xffffffff;
                    *(uint128_u *)((void *)a1 + 7748) = 0;
                    a1->f0x1f89_8 = a1->f0x1f89_8 | 2;
                } else {
                    a1->f0x1e08_8 = 1;
                }
                return 1;
            }
            sub_1402675a0(&g_146cb4798, 4, __noarg, 1023, 0x9afe7be3, 0);
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v4 = 1;
            v5 = 1023;
            v6 = 0x5a53b5ee;
        }
    }
L_b23:
    sub_1457d1ec0(v3, v4, v5, v6);
    sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 412, 0x562aabec);
    return 0;
}
