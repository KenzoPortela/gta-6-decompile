#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/control/control_140be3e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70740.h"
#include "americas/src/sub_story/game/task/ai_1436256d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4150.h"

void sub_142822680(struct s_142822680_0 *a1, struct s_142822680_1 *a2)
{
    struct s_142822680_32 *v1;
    uint32_t v2;
    uint64_t local_28;

    v1 = (struct s_142822680_32 *)sub_1450718b0(a1->f0x110_64, 1);
    a2->f0x0_64 = 0;
    if (v1 != NULL) {
        sub_1409629a0(a1->f0x110_64);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b54_16, v1->f0x2b56_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        a2->f0x0_32 = (uint32_t)sub_14501bc80(sub_14501bc50(local_28), v2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b58_16, v1->f0x2b5a_8);
        a2->f0x4_32 = sub_14501bc80(sub_14501bc50(local_28), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

void sub_142822760(struct s_142822760_0 *a1, uint8_t a2)
{
    uint64_t rax;
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xe4_32;
    if (v1 < 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_1407caee0(a1->f0xe0_32, (uint32_t)v1);
    }
    if (((uint8_t)v2 & a2) == 1) {
        a1->f0xe0_32 = *(uint32_u *)&g_14a02e110;
        a1->f0xe4_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_1428227b0(struct s_1428227b0_0 *a1, float a2, struct s_1428227b0_2 *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_1428227b0_32 *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    void *v6;

    if (a3 == NULL) {
        a3 = (struct s_1428227b0_2 *)a1->f0x108_64;
        if (a3 == NULL) {
            a3 = (struct s_1428227b0_2 *)sub_140be3e50(a1);
            a4 = (uint32_t)a4;
        }
    }
    v1 = a3->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1428227b0_32 *)a3->f0x10_64;
    v3 = v2;
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (;;) {
        if (v3->f0x8_f32 >= a2 && a2 >= v3->f0x4_f32) {
            v5 = v3->f0x0_8;
            break;
        }
        if (v4 == 12) {
            v5 = 0;
            break;
        }
        v3 = (void *)v3 + 12;
        v4 = v4 - 12;
    }
    if ((uint8_t)a4 == 0 || v5 != 0) {
        return v5;
    }
    v6 = (void *)v2 + (uint64_t)(v1 - 1) * 12;
    if (a2 >= *(float_u *)(v6 + 8)) {
        return *(uint8_t *)v6;
    }
    return 0;
}

void sub_142822850(struct s_142822850_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_1428228b0_1 *v1;

    v1 = (struct s_1428228b0_1 *)a1->f0x108_64;
    if (v1 == NULL) {
        v1 = (struct s_1428228b0_1 *)sub_140be3e50(a1);
        a1->f0x108_64 = (uint64_t)v1;
    }
    a1->f0x130_8 = as_f32((uint32_t)sub_1428228b0(a2, v1, a3)) >= 2.001f;
    return;
}

float sub_1428228b0(uint8_t a1, struct s_1428228b0_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    float v6;

    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)a3)), 1)) {
        return 0.0f;
    }
    v1 = a2->f0xc_32;
    v2 = a2->f0x10_64;
    v3 = 0;
    v4 = v2 - 12;
    v5 = (v1 << 2) + (v1 << 3);
    while (v3 == 0 || *(uint8_t *)(v4 + 12) <= a1) {
        v4 = v4 + 12;
        if (v5 == 12) {
            v3 = v4;
            break;
        }
        v3 = v2;
        v2 = v2 + 12;
        v5 = v5 - 12;
    }
    v6 = *(float_u *)(v3 + 4);
    return f32_fma(*(float_u *)(v3 + 8) - v6, as_f32((uint32_t)a3), v6);
}

void sub_142822910(void *a1, struct s_1452c44c0_0 *a2, uint32_t a3)
{
    struct s_14013fb30_0 *v1;

    v1 = (struct s_14013fb30_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_14013fb30(v1, a1, a3); return;
}

void sub_142822950(struct s_142822950_0 *a1)
{
    uint32_t v1;

    if (a1->f0x133_8 == 0) {
        v1 = a1->f0xe4_32;
        if (v1 >= 0) {
            if ((uint8_t)sub_1407caee0(a1->f0xe0_32, (uint32_t)v1) == 0) {
                a1->f0x133_8 = 1;
                return;
            }
        }
        a1->f0xe0_32 = *(uint32_u *)&g_14a02e110;
        a1->f0xe4_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x133_8 = 1;
    return;
}

void sub_1428229b0(struct s_1428229b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145bc4150(a1, sub_144e6e9f0(v1)); return;
    }
    return;
}

void sub_1428229f0(struct s_1428229f0_0 *a1, void *a2)
{
    void *v1;

    a1->f0x133_8 = 0;
    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        if (a1->f0x136_8 != 0 && *(uint8_t *)a2 != 0) {
            a1->f0x132_8 = 0;
            VCALL(v1, 2)(v1, 0);
            a1->f0x136_8 = *(uint8_t *)a2 - 1;
        }
    }
    return;
}

uint64_t sub_142822a50(struct s_142822a50_0 *a1, struct s_142822a50_1 *a2)
{
    struct s_142822a50_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t local_28;

    v1 = (struct s_142822a50_32 *)sub_1450718b0(a1->f0x110_64, 1);
    a2->f0x0_64 = 0;
    if (v1 != NULL) {
        sub_1409629a0(a1->f0x110_64);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2a68_16, v1->f0x2a6a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        a2->f0x0_32 = (uint32_t)sub_14501bc80(sub_14501bc50(local_28), v2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v3 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(local_28), v2,   &v1);
        a2->f0x4_32 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return (uint64_t)v1;
}

int8_t sub_142822b30(struct s_142822680_0 *a1, uint8_t a2)
{
    uint8_t v1;
    float v2;
    uint128_t v3;
    uint8_t local_30[8];

    if (a2 != 5) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_1436256d0() != 0) {
            v2 = 1.6406095f;
        } else {
            v2 = 0.40142572f;
        }
        sub_142822680(a1, local_30);
        v3 = atan2f((uint128_t)*(uint32_u *)local_30 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_30[4]);
        v1 = f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) > v2;
    }
    return v1;
}
