#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1590.h"
#include "americas/src/sub_story/game/task/ai_142ce9360.h"
#include "americas/src/sub_story/game/task/ai_142cf91c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"

int8_t class_1463591a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14582cd00_0 *v1;
    struct s_14582cbb0_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5, v6;

    v1 = (struct s_14582cd00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14582cbb0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_144f01400(v2->f0x9c_32)));
        if (v4 != 0) {
            v5 = sub_14582cc40(((struct s_14582cc40_0 *)(v4 + 16)), v1);
            v6 = sub_14503ff50(0.0, 1.0f);
            if (as_f32((uint32_t)v5) > as_f32((uint32_t)v6)) {
                return 1;
            }
        }
        v3 = 0;
    }
    return v3;
}

float sub_14582cc40(struct s_14582cc40_0 *a1, struct s_14582cd00_0 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v8;
    float v4, v7, v9, v10;

    v1 = sub_14582cda0(((void *)(a1->f0x58_64)));
    if (!(as_f32((uint32_t)v1) >= 0.0f)) {
        v2 = sub_14582ccf0(a1->f0x2f4_32, a1->f0x34c_32);
        ((void (*)(FD_ANYARGS))sub_14582cfa0)(*(uint32_u *)(a1->f0x58_64 + 156),   &v3);
        v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)v2);
        ((void (*)(FD_ANYARGS))sub_14582cd30)(  &v5);
        ((void (*)(FD_ANYARGS))sub_14582cd70)(a1->f0x58_64, a1->f0x110_64,   &v6);
        v7 = as_f32((uint32_t)v5) * as_f32((uint32_t)v6);
        ((void (*)(FD_ANYARGS))sub_14582cd00)(a2,   &v8);
        v9 = v7 * as_f32((uint32_t)v8);
        v10 = v9 * as_f32((uint32_t)sub_14582ce20(((void *)(a1->f0x58_64))));
        v1 = insert128(v3, as_u32(v4 * as_f32((uint32_t)sub_14582d040()) * v10), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

uint128_t sub_14582ccf0(uint128_t a1, uint128_t a2)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), a2, a1);
}

void sub_14582cd00(struct s_14582cd00_0 *a1)
{
    (void)(sub_144da6540(a1->f0x9c_32) == 0);
    return;
}

void sub_14582cd30(void)
{
    uint8_t local_28[20];

    sub_1451acce0(((struct s_14012ea30_0 *)(local_28)));
    sub_140e4fdb0(local_28);
    ((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_14582cd60(*(uint32_u *)&local_28[16]);
    return;
}

void class_146351ac8::sub_14582cd60(uint32_t a2)
{
    sub_141ad1540(a2, ((char *)((void *)this)) + 280); return;
}

void sub_14582cd70(struct s_14582cea0_0 *a1, struct s_14582cea0_1 *a2)
{
    struct s_14582cd70_32 *v1;
    uint8_t local_2[2];

    v1 = (struct s_14582cd70_32 *)sub_14582cea0(a1, a2, local_2);
    return;
}

float sub_14582cda0(void *a1)
{
    uint32_t v1;
    struct s_14582cda0_32 *v2;
    struct s_14582cda0_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_14582cda0_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v3 = (struct s_14582cda0_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 116);
            if (v3 == NULL) {
                v1 = 0xbf800000;
            } else {
                v1 = v3->f0x14_32;
            }
        }
    }
    return as_f32(v1);
}

float sub_14582ce20(void *a1)
{
    uint32_t v1;
    struct s_14582ce20_32 *v2;
    struct s_14582ce20_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_14582ce20_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = (struct s_14582ce20_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 116);
            if (v3 == NULL) {
                v1 = 0x3f800000;
            } else {
                v1 = v3->f0x10_32;
            }
        }
    }
    return as_f32(v1);
}

uint64_t sub_14582cea0(struct s_14582cea0_0 *a1, struct s_14582cea0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_14582cea0_32 *v2;
    struct s_14582cea0_33 *v3;
    int32_t v4;
    void *v5;
    struct s_14582cea0_34 *v6;

    if (a2 != NULL) {
        return sub_14582cf30(a2->f0xf40_32, a3);
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14582cea0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14582cea0_33 *)v2->f0x650_64;
    v4 = v3->f0x10_32;
    if (__builtin_expect(!!(v4 < 0), 0)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32);
    }
    v6 = (struct s_14582cea0_34 *)sub_144e23bb0(v1);
    if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) == 0 && (v6->f0x10_8 & 1) != 0), 0)) {
        return VCALL(v5, 67)(v5, a3, a3);
    }
    return 0;
}

uint64_t sub_14582cf30(uint32_t a1, void *a2)
{
    struct s_14582cf30_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v6 = (void *)v1->f0x0_64;
        v5 = ((char *)(v6)) + v2 * v1->f0x8_32;
        if (((a2 == NULL) | (v6 == NULL)) == 0) {
            *(uint16_u *)a2 = *(uint16_u *)(((char *)(v5)) + 76);
        }
    }
    return (uint64_t)v5;
}

void sub_14582cfa0(uint32_t a1)
{
    struct s_14582cfa0_32 *v1;
    uint64_t v2;
    struct s_141ad1590_0 *v3;
    struct s_14582cfa0_33 *v4;

    v1 = (struct s_14582cfa0_32 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v1->f0xa50_64)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        v3 = ((struct s_14041b2e0_0 *)(*(ptr_u *)&g_14a9e8908));
        v4 = (struct s_14582cfa0_33 *)sub_141ad1590(v3, (uint32_t)v2);
        if (__builtin_expect(!!(v4 != NULL && v4->f0x100_8 == 1), 0)) {
            (void)(sub_14041b610(v3, (uint32_t)v2) == 0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    }
    return;
}

float sub_14582d040(void)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_18;

    if (!(*(float_u *)&g_14ab46204 >= 0.05f) && !(*(float_u *)&g_14ab46208 >= 0.2f)) {
        sub_144f22960(&local_18, 7);
        v1 = local_18;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) >= 4.0f) && !(*(float_u *)&g_14ab46214 > 0.8f)) {
            return 1.0f;
        }
    }
    return *(float_u *)&g_149dc5528;
}
