#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_14011bac0.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/streaming/streaming_1404454e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/text/text_140b9c670.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf40.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/vfx/vfx_141c872b0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

uint64_t sub_140e66ac0(struct s_140e66ac0_0 *a1, struct s_140e66ac0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v8;
    struct s_140e66ac0_32 *v2;
    struct s_140e23c50_0 *v4;
    uint32_t v5, v7;
    struct s_140e66ac0_33 *v6;
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = (void *)a5;
    v2 = (struct s_140e66ac0_32 *)sub_144f91750(a2->f0x10_32);
    v3 = *(ptr_u *)v1;
    local_38 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 1)(v3);
    }
    v4 = (struct s_140e23c50_0 *)sub_140e66de0(a1, a4, a2, &local_38);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)a3 & 8) == 0 && v2 != NULL), 1)) {
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0;
            sub_1453b7790(local_48);
            v4 = (struct s_140e23c50_0 *)sub_140e66c10(a1, v2);
            while (*(uint32_u *)local_48 != 0) {
                v4 = (struct s_140e23c50_0 *)sub_1453b77c0(local_48);
            }
        }
        if (v2 != NULL && (v2->f0x52_8 & 0x20) != 0) {
            v5 = a1->f0x9c_32;
            v6 = (struct s_140e66ac0_33 *)sub_144e63d10(v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v6->f0x234_8 = v6->f0x234_8 | 0x40;
                v7 = a1->f0x9c_32;
            } else {
                v7 = v5;
            }
            sub_1413dba20(v7, 1, 0);
            v4 = (struct s_140e23c50_0 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v4 != NULL) {
                *(uint64_u *)&local_48[8] = 2;
                *(uint64_u *)local_48 = 0x3f000000bf800000;
                v4 = (struct s_140e23c50_0 *)sub_140e232d0(v4, 0xd1bf11c7, 0, 0.0, 0, 0, local_48);
            }
        }
    }
    v8 = *(ptr_u *)v1;
    if (v8 != NULL) {
        v4 = (struct s_140e23c50_0 *)VCALL(v8, 2)(v8);
    }
    return (uint64_t)v4;
}

uint64_t sub_140e66c10(void *a1, struct s_140e66c10_1 *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14;
    struct s_140e66c10_34 *v3;
    void *v5, *v6;
    struct s_140e66c10_32 *v7;
    struct s_140e66c10_33 *v9;
    uint8_t v12;
    uint64_t v13;

    v1 = *(uint32_u *)&g_149df781c;
    v2 = *(uint32_u *)&g_149df7818;
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        sub_140e67040();
        v3 = (struct s_140e66c10_34 *)(uint64_t)*(uint32_u *)&g_149df781c;
        v4 = *(uint32_u *)&g_149df7818;
    } else {
        v3 = (struct s_140e66c10_34 *)(uint64_t)v1;
        v4 = v2;
    }
    if ((uint32_t)(uint64_t)v3 >= v4) {
        return (uint64_t)v3;
    }
    v5 = *(ptr_u *)&g_149df7820;
    *(uint32_u *)&g_149df781c = (uint64_t)v3 + 1;
    v6 = v5 + (uint64_t)(uint32_t)(uint64_t)v3 * 24;
    if (v5 != NULL) {
        *(uint64_u *)v6 = 0x1ffff0001ffff;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v9 = *(ptr_u *)&g_14ab7f648;
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v6 + 4) = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    *(uint64_u *)(v6 + 8) = 0x451c4000;
    *(uint8_t *)(v6 + 16) = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e66d60)(a2, __noarg, __noarg);
    *(uint8_t *)(v6 + 17) = 0;
    v11 = a2->f0x48_32;
    if (v11 == 0) {
        v12 = 0;
        v3 = (struct s_140e66c10_34 *)(uint64_t)v11;
    } else {
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)((void *)a2 + (v13 << 2) + 40);
            if ((v14 & 0x3f8000) == 0x48000) break;
            v13 = v13 + 1;
            if (__builtin_expect(!!(v11 == v13), 1)) {
                v12 = 0;
                v3 = (struct s_140e66c10_34 *)(uint64_t)v11;
                goto L_b9;
            }
        }
        v3 = *(ptr_u *)&g_14ab7f6d8;
        v12 = (v3->f0x0_64 != 0) & ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v14 & 0x7fff) << 2)) & v3->f0x30_32) == 0);
    }
L_b9:
    *(uint8_t *)(v6 + 18) = v12;
    *(uint32_u *)(v6 + 19) = 0;
    a2->f0x70_8 = a2->f0x70_8 | 4;
    return (uint64_t)v3;
}

int8_t sub_140e66d60(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_140e66d60_32 *v4;
    void *v6;
    struct s_140e66d60_33 *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6d8;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        v7 = (struct s_140e66d60_33 *)sub_14057b270(*(uint64_u *)(v6 + v5 * v4->f0x8_32 + 8));
        if (v7 != NULL) {
            return v7->f0x33_8 == 1;
        }
    }
    return 0;
}

int32_t sub_140e66de0(struct s_140e66de0_0 *a1, uint32_t a2, struct s_140e66de0_2 *a3, void *a4)
{
    uint16_t v1;
    struct s_140e66de0_32 *v2;
    uint64_t v3;
    uint32_t v4, v13, v14;
    struct s_140e66de0_33 *v5, *v15;
    bool v6;
    uint128_t v7, v8, v9;
    struct s_140e66de0_34 *v10;
    struct s_140e66de0_36 *v11;
    void *v12;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[144];

    v1 = a3->f0x0_16;
    v2 = (struct s_140e66de0_32 *)sub_144f91750(a3->f0x10_32);
    v3 = sub_144f1b9b0(v1);
    if (v2 == NULL || v3 == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_1404454e0(a1->f0x9c_32) == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)a4;
        v6 = v5 == NULL;
        if (v6) {
            sub_140b9c670(a1, a3, 0, 0, 0);
        } else {
            v7 = *(uint128_t *)((void *)a1 + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = atan2f(a1->f0x44_32, a1->f0x54_32);
            local_f8 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            sub_140b9cf40(local_e8, &local_f8, v9, 0, 0);
            sub_140b9df80(a1, a3, local_e8, v5, 0, 0);
        }
        if ((uint8_t)sub_144eacc20(a1->f0x9c_32) != 0) {
            if ((uint8_t)a2 == 0) {
                v10 = NULL;
            } else {
                v10 = (struct s_140e66de0_34 *)sub_140a72a10(a3, 3.4028235e38f);
                if (v10 != NULL) {
                    if ((v10->f0xd0_32 & 0x7ff) == 114) {
                        v10->f0x10_64 = (uint64_t)a1;
                        VCALL(v10, 41)(v10);
                        VCALL(v10, 39)(v10);
                        if (!v6 && (int32_t)v5->f0xa0_32 >= 1) {
                            local_100 = (uint64_t)v5;
                            VCALL(v5, 1)(v5);
                            sub_141c872b0(v10, &local_100);
                        }
                        if ((v10->f0x598_8 & 0x40) != 0) {
                            if ((uint8_t)sub_14011bac0(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), a1->f0xc2_16) != 0) {
                                sub_1433d1830(v10, __noarg);
                            }
                        }
                    }
                }
            }
            v5 = (struct s_140e66de0_33 *)sub_140a72d80(a1, v10, v2, v1, 0);
            v11 = (struct s_140e66de0_36 *)sub_144da10f0(a1->f0x9c_32);
            v12 = (void *)v11->f0x650_64;
            VCALL(v12, 8)(v12, v5, 5);
            VCALL(&v11->f0x640_64, 5)((void *)v11 + 1600);
        }
        v4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if ((v2->f0x51_8 & 0x10) != 0) {
            v13 = a1->f0x88_16;
            v14 = *(uint32_u *)&g_14928dc30;
            a1->f0x88_16 = v14 > v13 ? v14 : v13;
        }
    }
    v15 = *(ptr_u *)a4;
    if (v15 != NULL) {
        VCALL(v15, 2)(v15);
    }
    return v4;
}

void sub_140e67040(void)
{
    uint32_t v1, v3, v4, v6;
    void *v2;
    uint64_t v5;
    bool v7;
    int32_t v8;

    v1 = *(uint32_u *)&g_149df781c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_149df7820 + 12);
    v3 = 0x7fffffff;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = *(uint32_u *)v2;
        v7 = ((v6 != 0) & (v6 < v3)) != 0;
        v8 = v7 ? (uint32_t)v5 : v4;
        v3 = v7 ? v6 : v3;
        v5 = v5 + 1;
        v2 = v2 + 24;
        v4 = v8;
    } while (v1 != v5);
    if (v8 > -1) {
        sub_14026cc00((uint32_t)v8); return;
    }
    return;
}
