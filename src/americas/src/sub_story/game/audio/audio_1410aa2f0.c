#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/audio/audio_140fabfb0.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"
#include "americas/src/sub_story/game/audio/audio_14154e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f72460.h"
#include "americas/src/sub_story/game/camera/camera_14243da90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d65d0.h"

void sub_1410aa2f0(struct s_1410aa2f0_0 *a1, struct s_1410aa2f0_1 *a2)
{
    void *v1, *v13, *v16;
    struct s_141f72460_0 *v2;
    uint32_t v3, v9, v10, v11, v15;
    uint64_t v4, v5, v8, v14;
    struct s_1410aa2f0_35 *v6;
    struct s_1410aa2f0_32 *v7;
    struct s_1410aa2f0_34 *v12;
    struct s_140a77dd0_0 *v17;
    uint8_t local_138[32];
    uint8_t local_118[8];

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x6bc_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_1410ab780(a1->f0x5e0_64) == 0) {
            return;
        }
        v1 = (void *)a1->f0x348_64;
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_141f72460_0 *)VCALL(v1, 11)(v1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        *(uint64_u *)local_118 = 7;
        sub_141f72460(v2, local_118);
        v3 = *(uint32_u *)&local_118[4];
        if (v3 == 0) {
            return;
        }
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_138 + v5 + 40);
            if ((((void *)v6 == a1) | (v6 == NULL)) == 0 && (v6->f0x6bc_8 & 2) == 0) {
                sub_1410aa2f0(v6, a2);
                return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    } else {
        v7 = (struct s_1410aa2f0_32 *)a1->f0x28_64;
        v8 = v7->f0x10_64 + 64;
        v9 = (uint32_t)sub_1401ea7b0(*(uint32_u *)v8, v7->f0x28_64);
        if (__builtin_expect(!!(v9 != 0 && v9 <= 3), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_149e2ff10 != 0), 0)) {
                a1->f0x738_64 = 0;
            } else if ((uint8_t)sub_145254c50(0) == 0) {
                a1->f0x740_32 = (uint32_t)sub_140abca90();
                v10 = a1->f0x73c_32;
                if (v10 != 0) {
                    v11 = v10 + 1;
                    a1->f0x73c_32 = v11 < a1->f0x738_32 ? v11 : 0;
                    return;
                }
                a1->f0x738_32 = (uint32_t)sub_1401ea7b0(*(uint32_u *)v8, v7->f0x28_64);
                a1->f0x73c_32 = 1;
            } else {
                a1->f0x738_64 = 0;
            }
        }
        v12 = (struct s_1410aa2f0_34 *)a1->f0x690_64;
        if (v12 == NULL) {
            return;
        }
        v13 = (void *)a1 + 848;
        if (v12->f0x10_8 != 0) {
            sub_1410aa620(a1);
        }
        v14 = sub_1410aa500(v13);
        v15 = a1->f0x490_32;
        if (v14 == 0) {
            if (v15 != 2) {
                return;
            }
        } else if (v15 == 1) {
            sub_1410aa6c0(local_118, v13, a2);
            sub_1410abd30(local_118);
            if ((int8_t)a2->f0x49_8 < 0) {
                return;
            }
            v16 = (void *)a1->f0x348_64;
            if (v16 == NULL) {
                v17 = NULL;
            } else {
                v17 = (struct s_140a77dd0_0 *)VCALL(v16, 11)(v16);
            }
            sub_1410aa540(v13, v17);
            return;
        }
        if ((a2->f0x49_8 & 0x40) == 0) {
            sub_1410ac1d0(local_118, a1, a2);
            sub_1410abd30(local_118);
        }
    }
    return;
}

void *sub_1410aa500(void *a1)
{
    struct s_1410aa500_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1410aa500_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x439a2ae5);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

void sub_1410aa540(struct s_1410aa540_0 *a1, struct s_140a77dd0_0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_28;

    if (a1->f0x290_64 == 0) {
        return;
    }
    a1->f0x3a8_32 = a1->f0x3a8_32 + 1;
    a1->f0x3ac_32 = (uint32_t)sub_140abca90();
    VCALL(a1, 25)(a1, &local_28);
    *(uint128_t *)((void *)a1 + 896) = local_28;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_140a77dd0(a2);
        if ((uint8_t)v2 != 0) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = sub_1410aa5c0(a2, __noarg, __noarg, __noarg);
        }
    }
    a1->f0x3b0_8 = v1;
    return;
}

int32_t sub_1410aa5c0(struct s_1410aa5c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144fe0120_1 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144eacc20(a1->f0x9c_32) != 0) {
            v2 = sub_144fe0120(a1, v1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
            return v2;
        }
    }
    return 0;
}

void sub_1410aa620(struct s_1410aa620_0 *a1)
{
    void *v1, *v7;
    struct s_140a77dd0_0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;
    struct s_1457d6b40_0 *v8;

    v1 = (void *)a1->f0x348_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a77dd0_0 *)VCALL(v1, 11)(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_140a77dd0(v2) == 0) {
        return;
    }
    v3 = a1->f0x6b8_32;
    if ((uint32_t)sub_1410ac040(v3) != 3) {
        return;
    }
    v4 = *(uint32_u *)&g_1475a1b94;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        v6 = 0;
        do {
            if (v3 == *(uint32_u *)(g_1475a1b9c + v6)) {
                return;
            }
            v6 = v6 + 12;
        } while (v5 != v6);
    }
    v7 = (void *)a1->f0x348_64;
    if (v7 != NULL) {
        v8 = (struct s_1457d6b40_0 *)VCALL(v7, 11)(v7);
    } else {
        v8 = NULL;
    }
    sub_1457d6b40(v8); return;
}

struct s_1410aa6c0_0 *sub_1410aa6c0(struct s_1410aa6c0_0 *a1, struct s_1410aa6c0_1 *a2, struct s_1410aa6c0_2 *a3)
{
    struct s_1410aa6c0_32 *v1;
    struct s_1410aa6c0_33 *v2;
    uint32_t v3;
    v256_t v4, v5;
    void *v6, *v7, *v11;
    struct s_140a77dd0_0 *v8;
    struct s_1410aa6c0_34 *v9;
    struct s_1410aa6c0_35 *v10;
    uint128_t local_48;

    sub_1410aab00(a1);
    v1 = (struct s_1410aa6c0_32 *)a2->f0x290_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = *(ptr_u *)&g_14abbe940;
    v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    a1->f0xc8_32 = v1->f0x10_32;
    a1->f0xe8_16 = v1->f0x318_16;
    v4 = *(v256_u *)a3;
    v5 = *(v256_u *)((void *)a3 + 48);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a3 + 32);
    v6 = (void *)a1 + 80;
    *(v256_u *)v6 = v4;
    *(v256_u *)((void *)a1 + 128) = v5;
    sub_1410aa980(a1, v1);
    v7 = (void *)v1->f0x348_64;
    if (v7 != NULL) {
        v8 = (struct s_140a77dd0_0 *)VCALL(v7, 11)(v7);
        if (v8 != NULL) goto L_b3;
    }
    v9 = (struct s_1410aa6c0_34 *)a2->f0x3c8_64;
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        v8 = NULL;
    } else {
        v10 = (struct s_1410aa6c0_35 *)v9->f0x40_64;
        if (v10 == NULL) {
            v8 = (struct s_140a77dd0_0 *)v9->f0x60_64;
        } else {
            v11 = (void *)v10->f0x348_64;
            if (v11 == NULL) {
                v8 = (struct s_140a77dd0_0 *)v9->f0x60_64;
            } else {
                v8 = (struct s_140a77dd0_0 *)VCALL(v11, 11)(v11);
                if (v8 == NULL) {
                    v8 = (struct s_140a77dd0_0 *)v9->f0x60_64;
                }
            }
        }
    }
L_b3:
    sub_1410aac60(a1, v1, v8, __noarg);
    VCALL(a2, 25)(a2, &local_48);
    *(uint128_t *)a1 = local_48;
    if (__builtin_expect(!!((int8_t)a3->f0x49_8 < 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a1 = *(uint128_t *)a3;
        }
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a3 + 16);
    }
    sub_1410ab800((void *)a2 + 672, &local_48);
    *(uint128_t *)((void *)a1 + 16) = local_48;
    sub_1410aaa30(a1, v6, (void *)a1 + 192, (void *)a1 + 196);
    a2->f0x370_32 = a1->f0xc0_32;
    *(uint64_u *)((void *)a1 + 52) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 60) = 0;
    a1->f0x44_64 = 0xffffffffffffffff;
    if ((uint8_t)sub_1410aa910(a1, v1->f0x490_32, a3->f0x40_32) == 0) {
        sub_1410aa8c0(a1, v1);
    }
    return a1;
}

void sub_1410aa8c0(struct s_1410aa8c0_0 *a1, struct s_1410aa8c0_1 *a2)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x11cb_8 & 2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0x338_32;
        v1 = *(uint32_u *)((v2 < a2->f0x330_16 ? (uint64_t)v2 * 20 + a2->f0x328_64 : 0) + 12);
    }
    a1->f0xe0_32 = v1;
    a1->f0xe4_32 = a2->f0x11a0_32;
    return;
}

int8_t sub_1410aa910(struct s_1410aa910_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1410aa910_32 *v2;
    uint8_t v3;

    v1 = sub_1410aa970(a3, a2);
    a1->f0xeb_8 = v1;
    if (__builtin_expect(!!((uint8_t)v1 != 0 && (a1->f0xa0_8 & 0x20) != 0), 0)) {
        v2 = (struct s_1410aa910_32 *)a1->f0xb0_64;
        v3 = 1;
        if (v2 != NULL) {
            a1->f0xd0_32 = v2->f0x30_32 * a3;
            a1->f0xe4_32 = a3;
            a1->f0xe0_32 = a3;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1410aa970(uint32_t a1, uint32_t a2)
{
    return (a2 == 2) | (a1 != 0);
}

void sub_1410aa980(struct s_1410aa980_0 *a1, struct s_1410aa980_1 *a2)
{
    struct s_1410ac090_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1410ac090_0 *)a2->f0x690_64;
    a1->f0xa8_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x490_32 != 1), 0)) {
        a1->f0xb0_64 = sub_14154e7e0(v1);
        v2 = sub_1410ac090(a1->f0xa8_64);
    } else {
        v3 = (void *)a2 + 848;
        a1->f0xb0_64 = sub_1410aa500(v3);
        v2 = sub_1410aa9f0(v3);
    }
    a1->f0xb8_64 = v2;
    return;
}

uint64_t sub_1410aa9f0(void *a1)
{
    struct s_1410aa9f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1410aa9f0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x9218d2f8);
        if (v1 != NULL) {
            return v1->f0x10_64;
        }
    }
    return 0;
}

uint64_t sub_1410aaa30(struct s_1410aaa30_0 *a1, struct s_1410aaa30_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4;
    struct s_1410ab0a0_0 *v3;
    struct s_1410aaa30_32 *v5;

    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 0x3f800000;
    v1 = a2->f0x38_32;
    if (v1 < 6) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_140a77d80(a1->f0x30_32) == 0) {
            v2 = 1;
            goto L_b5;
        }
        v3 = *(ptr_u *)&g_14aab7e28;
        if (v3 == NULL) {
            v2 = 1;
            goto L_b5;
        }
        v2 = (uint32_t)sub_1410ab0a0(v3, a1, a2, a4);
    }
    *(uint32_u *)a3 = v2;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        *(uint32_u *)a4 = *(uint32_u *)(g_149dbe358 + ((uint64_t)*(uint8_t *)&g_149dbe364 << 2));
        a2->f0x24_32 = *(uint32_u *)(g_1475963c8 + ((uint64_t)*(uint8_t *)&g_1475963d4 << 2));
        v2 = 5;
    }
L_b5:
    v4 = a1->f0x30_32;
    v5 = (struct s_1410aaa30_32 *)sub_140a77d80(v4);
    if ((uint8_t)(uint64_t)v5 != 0) {
        v5 = (struct s_1410aaa30_32 *)sub_1408815c0(v4);
        v5->f0x370_32 = v2;
    }
    return (uint64_t)v5;
}

struct s_1410aab00_0 *sub_1410aab00(struct s_1410aab00_0 *a1)
{
    uint64_t v1, v2;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0x1ffff;
    a1->f0x34_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 60) = 0;
    *(uint64_u *)((void *)a1 + 68) = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0;
    a1->f0x7c_64 = 0xffffffff00000000;
    a1->f0x98_16 = 2;
    a1->f0x74_64 = 0xbf8000003f800000;
    *(uint64_u *)((void *)a1 + 136) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 144) = 0;
    a1->f0x9a_8 = a1->f0x9a_8 & 0xfc;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xa0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xa4_32 = 0;
    }
    a1->f0xb8_64 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0xc0_64 = 0x3f80000000000001;
    a1->f0xe8_32 = 0;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1410aac60(struct s_1410aac60_0 *a1, struct s_1410aac60_1 *a2, struct s_140a77dd0_0 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v13, v14, v16, v17, v20;
    uint64_t v2, v18;
    struct s_1410aac60_34 *v5, *v7;
    struct s_1410aac60_36 *v12;
    struct s_1410aac60_39 *v15;
    struct s_1410aac60_42 *v19;
    uint8_t local_4c[36];

    a1->f0xa0_32 = 0;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_140a77dd0(a3) != 0) {
        v1 = 1;
        a1->f0xa0_32 = v1;
    } else if ((uint8_t)sub_1410aaf80(a3, __noarg, a3, a4) == 0) {
        v2 = sub_1410aa5c0(a3, __noarg, __noarg, __noarg);
        v3 = a1->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            v1 = v3;
        } else {
            v1 = v3 | 2;
            a1->f0xa0_32 = v1;
        }
    } else {
        v1 = a1->f0xa0_32 | 4;
        a1->f0xa0_32 = v1;
    }
    v4 = (v1 & 0xfffffff7) + ((uint64_t)((*(uint32_u *)(a1->f0xb0_64 + 4) & 3) == 1) << 3);
    a1->f0xa0_32 = v4;
    v5 = (struct s_1410aac60_34 *)a2->f0x28_64;
    v6 = (v4 & 0xffff7fff) | ((uint32_t)((uint32_t)sub_1401ea7b0(*(uint32_u *)(v5->f0x10_64 + 64), v5->f0x28_64) != 0) << 15);
    a1->f0xa0_32 = v6;
    v7 = (struct s_1410aac60_34 *)a2->f0x28_64;
    v8 = (v6 & 0xffffffef) | ((uint32_t)(uint8_t)sub_1410aaed0(a1->f0x30_32, v7, a2->f0x490_32) << 4);
    a1->f0xa0_32 = v8;
    if (v7 == NULL) {
        v9 = v8;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 1)) {
            *(v256_u *)&local_4c[4] = v256(0, 0, 0, 0);
        }
        *(uint32_u *)local_4c = 2;
        v10 = (uint32_t)(uint8_t)sub_140577b10(v7, local_4c) << 5;
        v11 = (a1->f0xa0_32 & 0xffffffdf) | v10;
        a1->f0xa0_32 = v11;
        v12 = (struct s_1410aac60_36 *)v7->f0x28_64;
        v13 = a2->f0x14_32;
        if (v13 == -1) {
            v14 = *(uint32_u *)(v12->f0x10_64 + 40);
        } else if (v13 >= v12->f0x118_16) {
            v14 = *(uint32_u *)(v12->f0x10_64 + 40);
        } else {
            v15 = *(ptr_u *)(v12->f0x110_64 + ((uint64_t)v13 << 3));
            if (v15 == NULL) {
                v14 = *(uint32_u *)(v12->f0x10_64 + 40);
            } else {
                v16 = *(uint32_u *)(v15->f0x10_64 + 224);
                if (v16 != 0) {
                    v14 = v16;
                } else {
                    v14 = *(uint32_u *)(v12->f0x10_64 + 40);
                }
            }
        }
        if (__builtin_expect(!!(v14 == 4), 0)) {
            v17 = v10 ^ (v11 | 0x4000) ^ 0x20;
            a1->f0xa0_32 = v17;
            v9 = v17;
        } else {
            v9 = v11;
        }
    }
    v18 = sub_145254c50(0);
    a1->f0xa0_32 = (v9 & 0x1000) ^ (((uint32_t)*(uint8_t *)&g_149e2ff10 << 11) | ((v9 & 0xffffd7ff) | ((uint32_t)(uint8_t)v18 << 13)));
    ((void (*)(FD_ANYARGS))sub_1410aaf20)(local_4c, __noarg);
    a1->f0xa4_32 = *(uint32_u *)local_4c;
    v19 = (struct s_1410aac60_42 *)sub_144dd9c70(VCALL(&a2->f0x350_64, 44)((void *)a2 + 848), 0x9218d2f8);
    if (v19 == NULL) {
        if (a2->f0x490_32 != 0) {
            return;
        }
        v20 = 0;
    } else {
        v20 = v19->f0xf50_32;
    }
    a1->f0xa4_32 = v20;
    return;
}

int8_t sub_1410aaed0(uint32_t a1, struct s_1410aaed0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;
    struct s_1410aaed0_32 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a2 == NULL) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    } else {
        v1 = sub_140a77d80(a1);
        rax = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0 || a2 == NULL) {
            return rax;
        }
    }
    v2 = (struct s_1410aaed0_32 *)a2->f0x28_64;
    v3 = 1;
    if (__builtin_expect(!!(v2 == NULL || (*(uint8_t *)(v2->f0x10_64 + 844) & 4) != 0), 0)) {
        rax = v3;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | *(uint8_t *)&g_149e2ff10;
    return rax;
}

void sub_1410aaf20(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = *(uint32_u *)a1 | 3;
    } else {
        v1 = 3;
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_1410aaf80(struct s_1410aaf80_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_144fe0120_1 *v1;
    struct s_1410aaf80_32 *v2;
    uint32_t v3, v7;
    uint64_t v4, v6, v10;
    void *v5;
    uint32_t v8, v9, v12, v13, v14;
    struct s_1410aaf80_33 *v11;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_1410aaf80_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1a4_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (void *)v2 + 424;
        v6 = v3;
        for (;;) {
            v7 = *(uint32_u *)(v5 + 4);
            v8 = (uint32_t)v7 & 0x7fffffff;
            if (v8 == 0x6f175677) break;
            if (v6 == 1) {
                v4 = 0;
                a4 = v8;
                goto L_b12;
            }
            v5 = v5 + 16;
            v6 = v6 - 1;
        }
        if (v7 < 0) {
            a4 = v8;
            v4 = 0;
        } else {
            v9 = *(uint32_u *)(v5 + 8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                a4 = v8;
                v4 = 0;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    a4 = v8;
                    v4 = 0;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v14 = (v13 >> 17) & 0x3ff;
                    v4 = (((v9 >> 22) ^ v14) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
                    a4 = v14;
                }
            }
        }
    }
L_b12:
    if (v4 == (uint64_t)v1) {
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(a1, v1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1410ab0a0(struct class_1461dcdf0 *a1, struct s_1410ab0a0_1 *a2, struct s_1410ab350_2 *a3, void *a4)
{
    struct s_1410ab0a0_32 *v1;
    struct s_1410ab470_1 *v2;
    struct s_1410ab0a0_34 *v3;
    struct s_1410ab0a0_35 *v4;
    void *v5, *v15;
    int32_t v6;
    uint8_t v7;
    struct s_1410ab0a0_33 *v8;
    uint64_t v9, v12;
    uint32_t v10, v11, v19;
    float v13, v14, v16, v17, v18;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    local_6c = 1;
    *(uint32_u *)a4 = 0x3f800000;
    if (a2 == NULL) {
        return local_6c;
    }
    if ((*(uint8_t *)&g_14759639c & 1) != 0) {
        return local_6c;
    }
    v1 = (struct s_1410ab0a0_32 *)sub_1408815c0(a2->f0x30_32);
    if (v1 == NULL) {
        return local_6c;
    }
    v2 = (struct s_1410ab470_1 *)sub_144f3d090(v1->f0x290_64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_1410ab0a0_34 *)v1->f0x3c8_64;
        if (v3 != NULL) {
            v4 = (struct s_1410ab0a0_35 *)v3->f0x40_64;
            if (v4 != NULL) {
                v5 = (void *)v4->f0x348_64;
                if (v5 != NULL) {
                    v2 = (struct s_1410ab470_1 *)VCALL(v5, 11)(v5);
                    if (v2 != NULL) goto L_b5;
                }
            }
            v2 = (struct s_1410ab470_1 *)v3->f0x60_64;
            if (v2 != NULL) goto L_b5;
        }
        local_58 = *(uint128_t *)a2;
        local_6c = (uint32_t)sub_14243dad0(a1, v1->f0x340_64, &local_58);
        goto L_b18;
    }
L_b5:
    v6 = a1->f0xcca0_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = ((int64_t)v6 << 2) + ((int64_t)v6 << 4);
        v10 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v12 = 0;
        v13 = -1.0f;
        v14 = 0.0f;
        do {
            v15 = (void *)a1 + v12;
            v16 = *(float_u *)(v15 + 0xc524);
            if (*(uint32_u *)(v15 + 0xc520) == v11) {
                v13 = v16;
            }
            v17 = f32_max_x86(v14, v16);
            v12 = v12 + 20;
            v14 = v17;
        } while (v9 != v12);
        v7 = v13 >= 0.0f;
        if (v13 >= 0.0f && v17 > 0.0f) {
            v18 = v13 / v17;
            if (__builtin_expect(!!(v18 > 0.75f), 0)) {
                v19 = (uint32_t)sub_1410ab770((uint8_t)a1->f0xaf88_32);
                local_6c = v19;
                if (v19 == 4) goto L_b17;
                v7 = 1;
            } else {
                v7 = 1;
                if (v18 > 0.5f) {
                    local_6c = 2;
                }
            }
        }
    }
    sub_1410ab5a0(a1, a2, v1, v2, a3, a4, &local_6c, v7);
    if (local_6c == 1) {
        sub_1410ab470(v1, v2, &local_6c, v7);
    }
L_b17:
    sub_1410ab350(a2, v1, a3, a4, &local_6c);
L_b18:
    if ((a2->f0xa0_8 & 1) == 0 && (v1->f0x36c_8 & 4) == 0) {
        sub_1410ab310(a1, &local_6c);
        VCALL(v1, 25)(v1, local_68);
        sub_1410abaa0(a1, &local_6c, local_68);
    }
    return local_6c;
}

void sub_1410ab310(struct class_1461dcdf0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((v1 == 3) | (*(uint64_u *)&g_149e25f50 == 0)) == 0), 0)) {
        *(uint32_u *)a2 = v1 - (uint32_t)f32_to_i64_trunc(*(float_u *)((void *)a1 + ((uint64_t)a1->f0xb564_8 << 2) + 0xb558));
    }
    return;
}

void sub_1410ab350(struct s_1410ab350_0 *a1, struct s_1410ab350_1 *a2, struct s_1410ab350_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4;
    float v3;
    uint64_t v5, v6;

    v1 = (void *)a5;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 >= 2), 1)) {
        return;
    }
    if ((a1->f0xa0_8 & 0x40) != 0) {
        if (v2 == 0) {
            *(uint32_u *)v1 = 1;
        }
        v3 = *(float_u *)(g_149dbe258 + ((uint64_t)*(uint8_t *)&g_149dbe264 << 2));
        if (v3 == 0.0f) {
            return;
        }
        if (__builtin_expect(!!(!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9b33fc) * 0.001f > v3)), 1)) {
            return;
        }
        v4 = 2;
    } else {
        if ((a2->f0x36c_8 & 0x40) == 0) {
            return;
        }
        *(uint32_u *)a4 = *(uint32_u *)(g_149dbe358 + ((uint64_t)*(uint8_t *)&g_149dbe364 << 2));
        *(uint32_u *)v1 = 2;
        a3->f0x24_32 = *(uint32_u *)(g_1475963c8 + ((uint64_t)*(uint8_t *)&g_1475963d4 << 2));
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        if (__builtin_expect(!!(!((float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-5f >= *(float_u *)(g_149dbe348 + ((uint64_t)*(uint8_t *)&g_149dbe354 << 2)))), 1)) {
            return;
        }
        v4 = 1;
    }
    *(uint32_u *)v1 = v4;
    return;
}

void sub_1410ab470(struct s_1410ab500_1 *a1, struct s_1410ab470_1 *a2, void *a3, uint8_t a4)
{
    struct s_1410ab470_32 *v1;
    int32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_1410ab530(a2, a4) != 0) {
        *(uint32_u *)a3 = 2;
        return;
    }
    if ((uint8_t)sub_1410ab500(a2, a1, a4) != 0) {
        *(uint32_u *)a3 = 2;
        return;
    }
    v1 = (struct s_1410ab470_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x3c4_8 & 8) == 0) {
        return;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x1a30000) {
            *(uint32_u *)a3 = 2;
            return;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}

int8_t sub_1410ab500(struct s_1404cb110_0 *a1, struct s_1410ab500_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = sub_1404cb110(a1);
    } else {
        v1 = a2->f0x374_32;
    }
    return (uint32_t)v1 == 2;
}

uint64_t sub_1410ab530(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1410ab530_32 *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = sub_1404cb1d0();
    } else {
        v2 = *(uint32_u *)&g_147596360;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v4 = v2 & 0x1ffff;
            v3 = *(ptr_u *)&g_14abb6918;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v1 = v4 * v3->f0x8_32 + v3->f0x0_64;
                return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
            }
        }
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
}

void sub_1410ab5a0(struct class_1461dcdf0 *a1, struct s_1410ab5a0_1 *a2, struct s_1410ab5a0_2 *a3, struct s_1410ab5a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v7, *v12;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_1410ab5a0_32 *v5;
    uint8_t v6;
    uint128_t v8, v9, v10;
    struct s_1410ab5a0_33 *v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = *(uint32_u *)&g_14aa31a7c;
    v3 = sub_1410ab770((uint8_t)a1->f0xaf88_32);
    v4 = a2->f0xa0_32;
    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1410ab780(a3->f0x290_64) != 0 || (a3->f0x120_8 & 1) != 0), 0)) {
            *(uint32_u *)a7 = v3;
            return;
        }
        v5 = (struct s_1410ab5a0_32 *)a5;
        if ((v5->f0x4a_8 & 1) != 0 || (a3->f0x36c_8 & 4) != 0) {
            *(uint32_u *)a7 = v3;
            return;
        }
        if ((uint8_t)sub_1410ab7b0(a4, a3, a8) == 0) {
            return;
        }
        if (!((float)(int64_t)(uint64_t)(v2 - a1->f0xd238_32) > *(float_u *)((void *)a1 + ((uint64_t)a1->f0xb6b4_8 << 2) + 0xb6a8))) {
            v6 = v4;
        } else {
            v7 = *(ptr_u *)&g_14ab56e38;
            VCALL(a3, 25)(a3, &local_58);
            local_78 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_78, &local_68);
            v8 = v_fsub32x4(local_68, local_58);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (*(float_u *)((void *)a1 + ((uint64_t)a1->f0xb6a4_8 << 2) + 0xb698) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                *(uint32_u *)a7 = v3;
                return;
            }
            v6 = a2->f0xa0_32;
        }
        if ((v6 & 1) != 0) {
            return;
        }
        v11 = (struct s_1410ab5a0_33 *)sub_144dd7540(a4->f0x9c_32);
        if (v11 == NULL || (v11->f0x10_8 & 0x20) == 0 || v11->f0x898_64 == 0) {
            return;
        }
        v12 = (void *)a6;
        *(uint32_u *)a7 = v3;
        *(uint32_u *)v12 = *(uint32_u *)(g_149dbe358 + ((uint64_t)*(uint8_t *)&g_149dbe364 << 2));
        v5->f0x24_32 = *(uint32_u *)(g_1475963c8 + ((uint64_t)*(uint8_t *)&g_1475963d4 << 2));
        return;
    }
    *(uint32_u *)v1 = 3;
    return;
}

uint64_t sub_1410ab770(uint8_t a1)
{
    return ((uint64_t)((a1 & 8) == 0) << 1) + 2;
}

int32_t sub_1410ab780(struct s_1410ab780_0 *a1)
{
    uint32_t v1;
    struct s_1410ab780_34 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16);
        if ((v2->f0x34d_8 & 2) != 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = v2->f0x350_32 >> 31;
        }
    }
    return v1;
}

int8_t sub_1410ab7b0(struct s_1410ab7b0_0 *a1, struct s_1410ab7b0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        return 0;
    }
    if (a3 != 0) {
        return (a2->f0x36c_8 & 0x10) >> 4;
    }
    v2 = a1->f0x9c_32;
    if (sub_144fa1860(v2) != 0) {
        v3 = sub_1452ccfb0(v2);
        return v3 == v1;
    }
    return 0;
}

void sub_1410ab800(struct s_1410ab800_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t local_80;

    VCALL(&a1->f0x10_64, 2)((void *)a1 + 16, &local_80);
    v1 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(local_80)), u128(0x3835065d3835065d, 0x3835065d3835065d));
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_1410abaa0(struct class_1461dcdf0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v9, v10, v13, v15, v16, v20, v22, v23, v25, v27, v29;
    uint64_t v2, v3, v4, v5, v6, v24;
    float v7, v8;
    bool v11, v26, v31, v35;
    void *v12, *v14, *v17, *v18, *v19, *v21;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = *(uint32_u *)a2;
    if (v1 == 1) {
        local_88 = a3;
        v2 = 0xb584;
        v3 = 0xb6e4;
        v4 = 0xb578;
        v5 = 0xb6d8;
        v6 = 0xbeb0;
    } else if (v1 == 4) {
        local_88 = a3;
        v2 = 0xb6f4;
        v3 = 0xb6c4;
        v4 = 0xb6e8;
        v5 = 0xb6b8;
        v6 = 0xc2d0;
    } else {
        if (v1 != 2) {
            return;
        }
        local_88 = a3;
        v2 = 0xb5b4;
        v3 = 0xb6d4;
        v4 = 0xb5a8;
        v5 = 0xb6c8;
        v6 = 0xc0c0;
    }
    v7 = *(float_u *)((void *)a1 + v5 + ((uint64_t)*(uint8_t *)((void *)a1 + v3) << 2));
    v8 = *(float_u *)((void *)a1 + v4 + ((uint64_t)*(uint8_t *)((void *)a1 + v2) << 2));
    v9 = *(uint32_u *)&g_1475962d8;
    for (;;) {
    continue_b7:
        if ((v9 & 0x10000ff) == 0) {
            v10 = atomic_cas32((uint64_t)&g_1475962d8, v9, v9 | 0x1000000);
            v11 = v9 == v10;
            if (v9 != v10) {
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                continue;
            }
            v12 = (void *)a1 + v6;
            v13 = *(uint32_u *)v12;
            v14 = v12 + 4;
            v15 = *(uint32_u *)v14;
            if (__builtin_expect(!!(v15 != v13), 1)) {
                v16 = f32_to_i64_trunc(v8);
                if (__builtin_expect(!!(v15 < v16 && v13 >= v16), 1)) {
                    *(uint32_u *)v14 = v15 + 1;
                    v17 = (void *)local_88;
                    v18 = v12 + ((uint64_t)v15 << 5);
                    v19 = v18 + 16;
                    *(uint128_t *)v19 = 0;
                    *(uint32_u *)(v18 + 32) = f32_to_i64_trunc(v7);
                    *(uint128_t *)v19 = *(uint128_t *)v17;
                    sub_140465670(&g_1475962d8); return;
                }
            }
            sub_140465670(&g_1475962d8);
            v20 = *(uint32_u *)a2;
            v21 = (void *)local_88;
            if (v20 <= 4) {
                switch ((uint64_t)v20) {
                case 0:
                    return;
                case 1:
                    *(uint32_u *)a2 = 0;
                    return;
                case 2:
                    v22 = 1;
                    *(uint32_u *)a2 = v22;
                    break;
                case 3:
                    break;
                case 4:
                    v23 = 2;
                    *(uint32_u *)a2 = v23;
                    break;
                default:
                    __unreachable();
                }
            }
            local_78 = *(uint128_t *)v21;
            sub_1410abaa0(a1, a2, &local_78);
            return;
        }
        v24 = v9;
        v25 = atomic_cas32((uint64_t)&g_1475962d8, v9, v9 + 0x10000);
        v26 = v9 == v25;
        if (v9 != v25) {
            v9 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_1475962e8 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_1475962e8;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = *(uint64_u *)&g_1475962e8;
            } else {
                v30 = atomic_cas64((uint64_t)&g_1475962e8, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) {
                    v9 = v24;
                    goto continue_b7;
                }
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_1475962e8;
        do {
            local_80 = v33;
            for (; v33 <= 4294967295; v33 = local_80) {
                if ((uint8_t)sub_140006180(&g_1475962e8, 1, &local_80) != 0) {
                    v9 = v24;
                    goto continue_b7;
                }
            }
            v34 = atomic_cas64((uint64_t)&g_1475962e8, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_80 != (uint64_t)v33);
        v9 = v24;
    }
}

void sub_1410abd30(struct s_1410abd30_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v17, v19, v21;
    struct s_1410abd30_33 *v2;
    struct s_1410abd30_34 *v5;
    bool v9, v18, v23, v27;
    uint64_t v11, v12, v14, v15, v16;
    void *v13;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_38;

    if ((uint8_t)sub_140a77e30(a1) == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1410abd30_34 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    if (__builtin_expect(!!(a1->f0xeb_8 == 0), 0)) {
        if (v5 == NULL) {
            return;
        }
        if (v5->f0x318_16 != a1->f0xe8_16) {
            return;
        }
    }
    if ((uint8_t)sub_140a77d80(v1) != 0) {
        if ((*(uint8_t *)(sub_1408815c0(v1) + 876) & 2) != 0) {
            return;
        }
    }
    v7 = *(uint32_u *)&g_1475a4160;
    for (;;) {
        if ((v7 & 0x10000ff) == 0) {
            v8 = atomic_cas32((uint64_t)&g_1475a4160, v7, v7 | 0x1000000);
            v9 = v7 == v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            v10 = *(uint32_u *)&g_1475a1d34;
            if (v10 == *(uint32_u *)&g_1475a1d30) {
                sub_140465670(&g_1475a4160); return;
            }
            *(uint32_u *)&g_1475a1d34 = v10 + 1;
            v11 = (uint64_t)v10 * 240;
            *(uint32_u *)(g_1475a1d70 + v11) = 0x1ffff;
            *(uint64_u *)(g_1475a1d74 + v11) = 0xffffffffffffffff;
            *(uint64_u *)(g_1475a1d7c + v11) = 0;
            *(uint64_u *)(g_1475a1d7c + v11 + 8) = 0xffffffffffffffff;
            *(uint32_u *)(g_1475a1db0 + v11) = 0;
            *(v256_u *)(g_1475a1d90 + v11) = v256(0, 0, 0, 0);
            *(uint64_u *)(g_1475a1dbc + v11) = 0xffffffff00000000;
            *(uint16_u *)(g_1475a1dd8 + v11) = 2;
            *(uint64_u *)(g_1475a1db4 + v11) = 0xbf8000003f800000;
            *(uint64_u *)(g_1475a1dc8 + v11) = 0xffffffffffffffff;
            *(uint64_u *)(g_1475a1dc8 + v11 + 8) = 0;
            v12 = v11 + (uint64_t)g_1475a1dda;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v13 = (void *)&g_1475a1d40 + v11;
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v15 = *(uint64_u *)v14;
            if (v15 == 0) {
                *(uint32_u *)(g_1475a1de0 + v11) = 0;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v15 = *(uint64_u *)v14;
            }
            if (__builtin_expect(!!(v15 == 0), 0)) {
                *(uint32_u *)(g_1475a1de4 + v11) = 0;
            }
            sub_140fac130(v13, a1);
            sub_140465670(&g_1475a4160); return;
        }
        v16 = v7;
        v17 = atomic_cas32((uint64_t)&g_1475a4160, v7, v7 + 0x10000);
        v18 = v7 == v17;
        if (v7 != v17) {
            v7 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_1475a4170 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_1475a4170;
            v21 = v19;
            for (;;) {
                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                    pause();
                    v20 = *(uint64_u *)&g_1475a4170;
                } else {
                    v22 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b28;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_1475a4170;
        do {
            local_38 = v25;
            for (; v25 <= 4294967295; v25 = local_38) {
                if ((uint8_t)sub_140006180(&g_1475a4170, 1, &local_38) != 0) goto L_b28;
            }
            v26 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_38 != (uint64_t)v25);
    L_b28:
        v7 = v16;
    }
}

int32_t sub_1410ac040(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1410ac060(a1);
    return v1 == -1 ? 3 : v1;
}

int32_t sub_1410ac060(uint32_t a1)
{
    uint32_t v1;

    if (*(uint32_u *)&g_149e711b8 == a1) {
        v1 = 0;
    } else if (*(uint32_u *)&g_149e711c8 == a1) {
        v1 = 1;
    } else {
        v1 = (uint64_t)(*(uint32_u *)&g_149e711d8 == a1) * 3 - 1;
    }
    return v1;
}

uint64_t sub_1410ac090(struct s_1410ac090_0 *a1)
{
    uint64_t v1, v5, v6, v9, v12;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v7, v8, v10, v11;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[20];

    if ((uint32_t)sub_144e66270(a1->f0x8_32) == 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_145412a40(local_48, v1 | 0xffffffff00000000);
    v2 = *(ptr_u *)local_48;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_145352f90(v2);
    if (v3 < 1) {
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)(v3 - 1);
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v2, v7);
            if (v8 < 0x9218d2f8) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x9218d2f8) {
                    sub_1451e3fc0(&local_5c, v2, v7);
                    v4 = local_5c;
                    goto L_b11;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffff;
    }
L_b11:
    v9 = *(uint32_u *)&g_149e2d230;
    *(uint32_u *)local_70 = v4;
    *(uint32_u *)&local_70[4] = 0xffffffff;
    sub_145213ee0(local_70, local_68);
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v9 | 0xffffffff00000000;
        sub_145213ee0(local_68, &local_50);
        v10 = local_50;
        sub_145213ee0(local_70, &local_58);
        if (__builtin_expect(!!(v10 != local_58), 1)) {
            v11 = *(uint32_u *)local_70;
            v12 = sub_144dd3550(sub_144ddb100(0), v11, 225);
            return v12;
        }
    }
    return 0;
}

struct s_1410ac1d0_0 *sub_1410ac1d0(struct s_1410ac1d0_0 *a1, struct s_1410ac1d0_1 *a2, struct s_1410ac1d0_2 *a3)
{
    struct s_14154e7e0_0 *v1;
    struct s_1410ac1d0_32 *v2;
    void *v3;
    uint32_t v4;
    v256_t v5, v6;

    sub_1410aab00(a1);
    v1 = (struct s_14154e7e0_0 *)a2->f0x690_64;
    if (v1 == NULL) {
        return a1;
    }
    if (sub_14154e7e0(v1) == 0) {
        return a1;
    }
    v2 = *(ptr_u *)&g_14abbe940;
    v3 = (void *)a1 + 80;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x30_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    a1->f0xc8_32 = a2->f0x10_32;
    a1->f0xe8_16 = a2->f0x318_16;
    v5 = *(v256_u *)a3;
    v6 = *(v256_u *)((void *)a3 + 48);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)v3 = v5;
    *(v256_u *)((void *)a1 + 128) = v6;
    sub_1410aa980(a1, a2);
    sub_1410aac60(a1, a2, 0, __noarg);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a3 + 16);
    sub_1410aaa30(a1, v3, (void *)a1 + 192, (void *)a1 + 196);
    *(uint64_u *)((void *)a1 + 52) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 60) = 0;
    a1->f0x44_64 = 0xffffffffffffffff;
    if ((uint8_t)sub_1410aa910(a1, a2->f0x490_32, a3->f0x40_32) == 0) {
        sub_1410aa8c0(a1, a2);
    }
    return a1;
}
