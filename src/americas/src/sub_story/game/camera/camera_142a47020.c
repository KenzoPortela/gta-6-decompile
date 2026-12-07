#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/camera/camera_1403093e0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_1413c0de0.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/scene/scene_141559160.h"
#include "americas/src/sub_story/game/task/ai_14162b220.h"
#include "americas/src/sub_story/game/renderer/renderer_141830ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/audio/audio_14194c2f0.h"
#include "americas/src/sub_story/game/control/control_14224ae80.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576ad60.h"
#include "americas/src/sub_story/game/network/network_1458574e0.h"

int8_t class_14631a4d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47540(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47550(v1);
    }
    return 1;
}

void *class_14631a4d0__vf1(uint64_t a1, void *a2)
{
    sub_142a47540(a2);
    return a2;
}

void *sub_142a47070(uint64_t a1, void *a2)
{
    sub_142a47520(a2);
    return a2;
}

uint64_t sub_142a47090(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_146316540 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_146316540 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v1->vt = (void *)&g_146316540;
        v1->f0x8_32 = 0;
        v2 = (uint64_t)&g_146316540;
    }
    v3 = *(ptr_u *)a3;
    if (v3 != NULL) {
        v2 = v3->vt->vf4(v3, 1);
    }
    *(ptr_u *)a3 = v1;
    return v2;
}

void sub_142a470e0(struct s_141559160_0 *a1, struct s_141559160_2 *a2, void *a3, uint8_t a4)
{
    struct s_141559160_1 *v1;
    uint32_t v2;

    v1 = (struct s_141559160_1 *)sub_14194c2f0(a2);
    v2 = (uint32_t)sub_142a47230(a1, a2, a3);
    sub_141559160(a1, v1, a2, a3, a4, v2);
    return;
}

uint64_t sub_142a47140(uint64_t a1, struct s_141830ff0_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141830ff0_1 *v1;

    v1 = (struct s_141830ff0_1 *)sub_142a47430(a2);
    return sub_141830ff0(a2, v1, a4);
}

int32_t sub_142a47170(void *a1, struct s_142a47170_1 *a2, void *a3)
{
    struct s_142a47170_32 *v1;

    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
        v1->f0x8_32 = a2->f0x10_32;
    }
    VCALL(a1, 23)(a1);
    return 2;
}

struct class_14659e650 *class_14631a4d0__vf16(void)
{
    return *(ptr_u *)&g_146970b48;
}

struct s_142a471b0_1 *sub_142a471b0(struct s_142a471b0_0 *a1, struct s_142a471b0_1 *a2)
{
    struct s_140c1c110_0 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_140c1c110_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 100.0f;
    } else {
        v3 = sub_140c1c110(v1);
        v2 = as_f32((uint32_t)v3) + 100.0f;
    }
    a2->f0x0_32 = as_u32(v2);
    a2->f0x4_8 = 0;
    return a2;
}

void sub_142a471f0(struct class_14619acd0 *a1, void *a2, void *a3)
{
    struct s_142a471f0_32 *v1;
    struct s_1451cc600_1 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_1451cc600_1 *)v1->f0x60_64;
    v3 = (uint32_t)sub_142a47230(a1, v1, a3);
    sub_1451cc600(a1, v2, v1, a3, v3);
    return;
}

float sub_142a47230(void *a1, struct s_142a47230_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    float v3, v6, v8, v12;
    struct s_142a47230_33 *v4;
    uint128_t v5, v7, v10;
    struct s_142a47230_35 *v9, *v11;

    v1 = (void *)sub_1451cc790();
    v2 = VCALL(v1, 6)(v1, 0);
    v3 = a2->f0xd8_f32;
    v4 = *(ptr_u *)a3;
    if (v4 == NULL) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v5 = v4->f0x8_32;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147bc7d64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bc7d64);
        if (*(uint32_u *)&g_147bc7d64 == -1) {
            sub_1413c0de0(&g_147bc7d48);
            sub_1455db934(&g_147bc7d64);
        }
    }
    v6 = as_f32((uint32_t)v5) - v3;
    v7 = insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = f32_max_x86(as_f32((uint32_t)v7), v6);
    v9 = (struct s_142a47230_35 *)VCALL(a1, 22)(a1, v7);
    v10 = insert128(v7, as_u32(v8 * v8), 0, 32);
    v11 = v9 != NULL ? v9 : (struct s_142a47230_35 *)&g_147bc7d48;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v12 = v11->f0x18_f32;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 != 0.0f), (uint128_t)as_u32(v12 * v8 / *(float_u *)&g_14999aacc), v10);
    }
    return as_f32((uint32_t)v10);
}

void sub_142a47340(struct s_142a47340_0 *a1, uint128_t a2, float a3, struct s_142a47340_3 *a4, uint64_t a5)
{
    struct s_142a47340_32 *v1;
    uint16_t v2, v6, v7;
    uint64_t v3;
    float v4;
    uint8_t v5;
    uint32_t v8;

    v1 = (struct s_142a47340_32 *)a5;
    if (as_f32((uint32_t)((uint128_t)as_u32(a1->f0x8_f32 - as_f32((uint32_t)a2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a3) {
        v1->f0x65_8 = v1->f0x65_8 & 0xef;
        v1->f0x60_32 = v1->f0x60_32 + 1;
    }
    v2 = a1->f0xc_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v1->f0x24_32 = a2;
        v1->f0x38_32 = a2;
        v1->f0x4c_32 = a2;
        v1->f0x10_32 = 0;
        v1->f0x65_8 = v1->f0x65_8 & 0xef;
        v3 = 0;
    } else {
        v4 = v1->f0x4c_f32;
        v5 = v1->f0x65_8;
        if ((v5 & 0x10) != 0) {
            v6 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)a2)), (uint128_t)as_u32(v4), insert128(0x3f800000, as_u32(1.0f - v4), 0, 32))) * (float)(int32_t)(uint32_t)v2);
            v7 = v2 < v6 ? 0 : (uint32_t)(uint16_t)(v2 - v6);
        } else {
            v7 = v2;
        }
        v8 = *(uint32_u *)&g_14ab73138;
        v1->f0x10_32 = v8 + (v8 == 0);
        v1->f0x65_8 = v5 | 0x10;
        v1->f0x58_16 = v7;
        v1->f0x24_f32 = v4;
        v1->f0x38_32 = a2;
        v3 = a1->f0xc_16;
    }
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_14576ad60(a1, a2, v3);
    a4->f0x115_8 = a4->f0x115_8 | 4;
    return;
}

void *sub_142a47430(struct s_142a47430_0 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0xa0_16;
    a1->f0xa0_16 = v1 - 1;
    v2 = (void *)a1->f0x60_64;
    if (v1 == 1) {
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
        }
        a1->f0x60_64 = 0;
        v2 = NULL;
    }
    return v2;
}

int8_t class_146316540__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a474e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a474f0(v1);
    }
    return 1;
}

void *class_146316540__vf1(uint64_t a1, void *a2)
{
    sub_142a474e0(a2);
    return a2;
}

void sub_142a474c0(void *a1)
{
    sub_142a474d0(a1); return;
}

void sub_142a474d0(void *a1)
{
    *(uint32_u *)a1 = 0xe29c0ae0;
    return;
}

void sub_142a474e0(void *a1)
{
    *(uint32_u *)a1 = 0x92349645;
    return;
}

int8_t sub_142a474f0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a474d0(&local_14);
    return local_14 == a1;
}

void sub_142a47520(void *a1)
{
    sub_142a47530(a1); return;
}

void sub_142a47530(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970b38;
    return;
}

void sub_142a47540(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970b58;
    return;
}

int8_t sub_142a47550(uint32_t a1)
{
    uint32_t local_14;

    sub_142a47530(&local_14);
    if (local_14 != a1) {
        return sub_142a47580(a1);
    }
    return 1;
}

int8_t sub_142a47580(uint32_t a1)
{
    uint32_t local_14;

    sub_142a475b0(&local_14);
    if (local_14 != a1) {
        return sub_142a46f50(a1);
    }
    return 1;
}

void sub_142a475b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fb68;
    return;
}

struct class_14631a410 *sub_142a475c0(void)
{
    struct class_14631a410 *v1;

    v1 = (struct class_14631a410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0xbf800000;
        v1->f0x14_16 = 0;
        v1->f0x18_64 = 0xe21d2ebd00000000;
        v1->f0x20_32 = 0x3f000000;
        v1->f0x24_8 = 0;
        v1->vt = (void *)&g_14631a410;
    }
    return v1;
}

void sub_142a47620(uint64_t a1, struct class_14631a410 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0xbf800000;
        a2->f0x14_16 = 0;
        a2->f0x18_64 = 0xe21d2ebd00000000;
        a2->f0x20_32 = 0x3f000000;
        a2->f0x24_8 = 0;
        a2->vt = (void *)&g_14631a410;
    }
    return;
}

int8_t class_14631a410__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47790(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47550(v1);
    }
    return 1;
}

void *class_14631a410__vf1(uint64_t a1, void *a2)
{
    sub_142a47790(a2);
    return a2;
}

void sub_142a476b0(struct s_141559160_0 *a1, struct s_141559160_2 *a2, void *a3, uint8_t a4)
{
    struct s_141559160_1 *v1;
    uint32_t v2;

    v1 = (struct s_141559160_1 *)sub_14162b220(a2);
    v2 = (uint32_t)sub_142a47230(a1, a2, a3);
    sub_141559160(a1, v1, a2, a3, a4, v2);
    return;
}

uint64_t sub_142a47710(uint64_t a1, struct s_141830ff0_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141830ff0_1 *v1;

    v1 = (struct s_141830ff0_1 *)sub_1458574e0(a2);
    return sub_141830ff0(a2, v1, a4);
}

struct class_14659e650 *class_14631a410__vf16(void)
{
    return *(ptr_u *)&g_146970b08;
}

void sub_142a47750(struct class_14619acd0 *a1, void *a2, void *a3)
{
    struct s_142a47750_32 *v1;
    struct s_1451cc600_1 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_1451cc600_1 *)v1->f0x58_64;
    v3 = (uint32_t)sub_142a47230(a1, v1, a3);
    sub_1451cc600(a1, v2, v1, a3, v3);
    return;
}

void sub_142a47790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970b18;
    return;
}
