#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_14283a410.h"
#include "americas/src/sub_story/game/task/ai_14283a570.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/text/text_14554ada0.h"

void sub_14076cd50(struct s_14076cd50_0 *a1, uint32_t a2)
{
    struct s_14076cdc0_0 *v1;

    sub_14076cdc0(a1->f0x1080_64);
    sub_14076cdc0(a1->f0x1098_64);
    v1 = (struct s_14076cdc0_0 *)a1->f0x10c8_64;
    if (v1 != NULL) {
        sub_14076cdc0(v1);
    }
    if (a1->f0x8_64 >= 16) {
        sub_14076cef0(a1, a2);
        sub_14076cdd0(a1, __noarg);
        sub_14076d120(a1);
    }
    sub_14076ce50((void *)a1 + 160);
    a1->f0x1335_32 = a1->f0x1331_32;
    return;
}

void sub_14076cdc0(struct s_14076cdc0_0 *a1)
{
    a1->f0x14_32 = 0;
    return;
}

void sub_14076cdd0(struct s_14076cdd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_14076ce20(v1, (a2 & 0xffffffffffffff00) | a1->f0x1333_8, 1);
    a1->f0x1330_8 = (uint8_t)sub_14076ce20(v1, (a2 & 0xffffffffffffff00) | a1->f0x1331_8, 1) | (uint8_t)v2;
    return;
}

int32_t sub_14076ce20(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a2;
    if (a3 != 0) {
        if (sub_144e58980(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) != 0) {
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14076ce50(struct s_14076ce50_0 *a1)
{
    struct s_14076ce50_32 *v1;
    uint64_t v2;
    struct s_14076ce50_33 *v3;
    struct s_14283a410_0 *v4;

    v1 = (struct s_14076ce50_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = sub_1402c0eb0(v1);
    a1->f0xf95_8 = (a1->f0xf95_8 & 0xfe) | (uint8_t)v2;
    v3 = (struct s_14076ce50_33 *)sub_144da6540(*(uint32_u *)(a1->f0x268_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_14283a410_0 *)v3->f0x10e8_64;
        if (v4 != NULL) {
            sub_14283a410(v4);
        }
    }
    sub_14283a570(a1);
    sub_140c23180(*(uint64_u *)(sub_144da6540(*(uint32_u *)(a1->f0x268_64 + 156)) + 4200)); return;
}

void sub_14076cef0(struct s_14076cef0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v12, *v13;
    uint32_t v3;
    struct s_14076cef0_32 *v4;
    uint64_t v5, v6, v7, v8, v9, v11, v14;
    bool v10;
    uint128_t v15;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14076cef0_32 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    if (sub_144e58980(v3) != 0) {
        return;
    }
    sub_14076d0b0(a1, a2);
    v5 = a1->f0x8_64;
    v6 = sub_14076d080(v5, a1->f0x1334_8);
    v7 = sub_14076ce20(v5, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1333_8, 1);
    v8 = sub_14076ce20(v5, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1331_8, 1);
    v9 = sub_14076d080(v5, a1->f0x1332_8);
    v10 = ((uint8_t)v6 | (uint8_t)v7) != 0;
    if (v10 || (uint8_t)v8 != 0 || (uint8_t)v9 != 0) {
        v11 = sub_14531ddb0(*(uint32_u *)v2);
        if (v11 != 0) {
            v12 = (void *)(v11 + 1448);
            *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
            v13 = (void *)(v11 + 1612);
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
        }
    }
    if (v10) {
        v14 = sub_1451cada0(*(uint32_u *)v2);
        if (v14 != 0) {
            sub_1425633d0(v14 + 5136, v1);
        }
    }
    if ((uint8_t)v7 != 0) {
        sub_1406bd840(v4, 8);
        sub_145221720(v4, sub_144e2c880(v4));
        if (v4->f0x14a0_f32 > 1e-6f) {
            v15 = *(uint64_u *)&g_14a954e40;
            local_58 = *(uint64_u *)&g_14a954e48;
            local_48 = v15;
            sub_145419180((void *)v4 + 5296, &local_48, &local_58);
            sub_14554ada0(v4, &g_14a954e40);
            v4->f0x1664_32 = 0x3e99999a;
        }
    }
    return;
}

int8_t sub_14076d080(uint64_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (sub_144e58980(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) == 0) & a2;
    return v1;
}

void sub_14076d0b0(struct s_14076d0b0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_14076d0b0_32 *v2;
    int32_t v3;

    v1 = a1->f0x8_64;
    v2 = (struct s_14076d0b0_32 *)sub_144fa1860(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)sub_14076ce20(v1, (a2 & 0xffffffffffffff00) | a1->f0x1331_8, 1) != 0) {
        a1->f0x133c_32 = 30;
        v2->f0xe47_8 = v2->f0xe47_8 | 2;
    } else {
        v3 = a1->f0x133c_32;
        if (v3 > -1) {
            a1->f0x133c_32 = v3 - 1;
            if (v3 == 1) {
                v2->f0xe47_8 = v2->f0xe47_8 & 0xfd;
            }
        }
    }
    return;
}

void sub_14076d120(struct s_14076d120_0 *a1)
{
    void *v1, *v2, *v9;
    struct s_14076d120_32 *v3;
    struct s_1454c5750_0 *v4;
    struct s_14076d120_33 *v5;
    float v6, v10, v13, v14;
    struct s_14076d120_34 *v7;
    struct s_14076d120_35 *v8;
    uint32_t v11;
    uint128_t v12;
    uint64_t local_68;
    uint64_t local_60;

    *(uint128_t *)((void *)a1 + 0x2e20) = 0;
    a1->f0x2e34_16 = 0;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_14076d120_32 *)sub_144da10f0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1454c5750_0 *)sub_144f3ea40(v3->f0x650_64, 114);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14076d120_33 *)sub_1454c5750(v4);
    if (v5 == NULL) {
        v6 = 0.5f;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xa8d9022d)   == 0) {
        v6 = 0.5f;
    } else {
        v6 = v5->f0x104_f32;
    }
    v7 = (struct s_14076d120_34 *)sub_144ef6280(*(uint32_u *)v2);
    v8 = (struct s_14076d120_35 *)sub_1450718b0(v1, 1);
    if ((v7->f0x69_8 & 4) != 0 || (v7->f0xf5_8 & 4) != 0 || (v7->f0x7d_8 & 0x40) != 0 || v8 == NULL) {
        v9 = (void *)a1 + 0x2e30;
        *(uint32_u *)v9 = 0;
        return;
    }
    if ((v7->f0x108_32 & 0x4000) != 0) {
        v9 = (void *)a1 + 0x2e30;
        *(uint32_u *)v9 = 0;
        return;
    }
    v10 = *(float_u *)&g_14a9ae05c;
    sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_60, v8->f0x2b58_16, v8->f0x2b5a_8);
    v11 = *(uint32_u *)&g_14a9b3f50;
    v12 = sub_14501bc80(sub_14501bc50(local_60), v11);
    sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_68, v8->f0x2b54_16, v8->f0x2b56_8);
    v13 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_68), v11));
    if (f32_fma(v13, v13, as_f32((uint32_t)v12) * as_f32((uint32_t)v12)) > v10 * v10) {
        a1->f0x2e30_f32 = a1->f0x2e30_f32 + *(float_u *)&g_14abbef4c;
        sub_143ccaa80(a1);
    }
    v14 = a1->f0x2e30_f32;
    if (!(v14 >= v6)) {
        return;
    }
    if (v14 != 0.0f) {
        a1->f0x2e34_8 = 1;
        v9 = (void *)a1 + 0x2e30;
    } else {
        v9 = (void *)a1 + 0x2e30;
    }
    *(uint32_u *)v9 = 0;
    return;
}
