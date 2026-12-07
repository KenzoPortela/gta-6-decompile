#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d94b0.h"

void sub_1407d3f40(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = sub_1407d3fc0(a1, &local_14);
    sub_1407d3f70(a1, (uint32_t)v1, local_14); return;
}

void sub_1407d3f70(struct s_1407d3f70_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0xa04_32;
    v2 = (int32_t)(v1 << 26) >> 26;
    v3 = (v1 & 0xfffff83f) | ((a3 & 0x1f) << 6);
    a1->f0xa04_32 = v3;
    if (v2 != a2) {
        v4 = (v3 & 0xffffffc0) | (a2 & 0x3f);
        a1->f0xa04_32 = v4;
        ((void (*)(FD_ANYARGS))sub_1456d94b0)(a1, v2, a2, (uint8_t)v4); return;
    }
    return;
}

int32_t sub_1407d3fc0(struct class_14665a4f0 *a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    if (sub_144f200a0(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d45b0(a1) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d4480(a1) != 0), 0)) {
        return 2;
    }
    sub_1407d4190(a1->f0x10_64);
    v2 = (uint32_t)sub_1407d4710(a1);
    *(uint32_u *)a2 = v2;
    if (__builtin_expect(!!(v2 == 10), 0)) {
        return 5;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d4650(a1) != 0), 0)) {
        return 7;
    }
    if (__builtin_expect(!!(a1->f0x864_32 > *(uint32_u *)&g_14abbef40), 0)) {
        return 8;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d43a0(a1->f0x10_64, a1->f0xd8_32) != 0), 0)) {
        return 9;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d4230(a1) != 0), 0)) {
        return 10;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d4a90(a1) != 0), 0)) {
        return 11;
    }
    if (__builtin_expect(!!(a1->f0xa42_8 != 0), 0)) {
        return 13;
    }
    v3 = a1->f0xd0_32;
    v4 = a1->f0x9f8_64;
    if (__builtin_expect(!!((uint8_t)sub_1407d41a0(v3, v4) != 0), 0)) {
        return 12;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d41c0(v3, v4) != 0), 0)) {
        return 16;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d42d0(a1->f0x10_64) != 0), 0)) {
        return 17;
    }
    if ((uint8_t)sub_1407d4340(a1) != 0) {
        return 18;
    }
    if ((uint8_t)sub_1407d4410(a1) != 0) {
        return 19;
    }
    if ((uint8_t)sub_1407d41f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 20;
    }
    if ((uint8_t)sub_1407d4280(a1) != 0) {
        return 21;
    }
    if ((uint8_t)sub_1407d4870(a1) != 0) {
        return 14;
    }
    return 0;
}

void sub_1407d4190(struct s_1400825f0_0 *a1)
{
    sub_1400825f0(a1); return;
}

uint64_t sub_1407d41a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 20) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((a1 & 0x1fc0000) != 0x4c0000));
}

int32_t sub_1407d41c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1 & 0x1fc0000) == 0x4c0000 && (a2 >> 21) & 1), 0)) {
        v1 = 0;
    } else {
        v1 = (a2 >> 29) & 1;
    }
    return v1;
}

int32_t sub_1407d41f0(uint32_t a1)
{
    struct s_1407d41f0_32 *v1;

    v1 = (struct s_1407d41f0_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14501fb50(v1->f0xe40_64, v1->f0xe58_64) != 0), 0)) {
            return sub_1407d4560(a1);
        }
    }
    return 0;
}

int8_t sub_1407d4230(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    struct s_1407d4230_33 *v2;
    struct s_1407d4230_34 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_1407d4230_33 *)sub_144f200a0(v1);
    v3 = (struct s_1407d4230_34 *)sub_144eda820(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x14_8 & 8) == 0), 1)) {
        v4 = 0;
    } else {
        v5 = sub_14530eff0(v2, 5);
        v4 = (uint8_t)v5 ^ 1;
    }
    return v4;
}

int32_t sub_1407d4280(struct class_14665a4f0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x9ff_8 & 2) != 0), 0)) {
        v1 = (void *)a1 + 592;
        if ((uint8_t)sub_145311e60(v1) != 0) {
            return sub_141096800(v1, sub_145311de0(a1));
        }
    }
    return 0;
}

int8_t sub_1407d42d0(uint64_t a1)
{
    struct s_1407d42d0_32 *v1;
    uint64_t v2;
    uint8_t local_88[120];

    sub_14030c270(local_88, a1);
    v1 = (struct s_1407d42d0_32 *)sub_14030c2b0(local_88);
    sub_14030c370(local_88);
    if (v1 != NULL) {
        v2 = sub_1407d4320(v1->f0x30_8);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1407d4320(uint8_t a1)
{
    return sub_1407d4330(a1);
}

int8_t sub_1407d4330(uint8_t a1)
{
    return a1 == 4;
}

int32_t sub_1407d4340(struct class_14665a4f0 *a1)
{
    struct s_1407d4340_32 *v1;
    struct s_1407d4340_33 *v2;
    struct s_144fe0120_1 *v3;
    uint64_t v4;

    v1 = (struct s_1407d4340_32 *)sub_145311dc0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1407d4340_33 *)sub_144dd7540(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_144fe0120_1 *)v2->f0x588_64;
            if (v3 != NULL) {
                v4 = sub_144fe0120(a1->f0x10_64, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_1407d43a0(struct s_1407d43a0_0 *a1, float a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(a2 > *(float_u *)&g_14a950864 || ((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4), 1)) {
        return 0;
    }
    v1 = sub_144ef6160(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_144fdf400(a1->f0x9c_32);
    if (v3 != 0) {
        if ((uint32_t)sub_144f3ad10(v3 + 816) == 271) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1407d4410(struct class_14665a4f0 *a1)
{
    struct s_1407d4410_32 *v1;
    uint32_t v2, v5;
    struct s_140b162f0_0 *v3;
    uint128_t v4;
    uint64_t v6;

    v1 = (struct s_1407d4410_32 *)sub_145311dc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(v2) != 0), 0)) {
        v3 = (struct s_140b162f0_0 *)sub_144fa1860(v2);
        if (v3 != NULL) {
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 73,   &v4);
            if (!(0.0f > as_f32((uint32_t)v4))) {
                v5 = f32_to_i64_trunc(as_f32((uint32_t)v4) * 1000.0f);
                v6 = ((int32_t (*)(FD_ANYARGS))sub_1418eecc0)(v1->f0x9c_32, 73);
                return (uint32_t)v6 <= v5;
            }
        }
    }
    return 0;
}

int32_t sub_1407d4480(struct class_14665a4f0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    uint64_t v3;
    struct s_1407d4480_35 *v6;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = *(uint32_u *)(sub_144f200a0(v1) + 156);
    v3 = sub_144f68b50(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return 0;
    }
    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    v6 = (struct s_1407d4480_35 *)sub_14526f780(v5);
    if (v6 == NULL || (v6->f0x15c9_8 & 0x40) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407d4560(v5) == 0), 1)) {
            if ((uint32_t)sub_144e92640(sub_144da10f0(v2) + 288, 20) != -1) {
                return v4;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1407d4520)(v2, 20)   != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_1407d4520(uint32_t a1)
{
    bool v1;

    v1 = sub_1407d4540(a1) != 0;
    return v1;
}

void *sub_1407d4540(uint32_t a1)
{
    struct s_1407d4540_32 *v1;
    void *v2;

    v1 = (struct s_1407d4540_32 *)sub_144f68b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0xcc98_64;
    }
    return v2;
}

int8_t sub_1407d4560(uint32_t a1)
{
    struct s_1407d4560_32 *v1;
    struct s_1407d4560_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_1407d4560_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1407d4560_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x28_32;
    }
    v4 = sub_1407d45a0(v3);
    if ((uint8_t)v4 != 0) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_1407d45a0(uint32_t a1)
{
    return a1 == 0xf591e1d5;
}

int32_t sub_1407d45b0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v2, v3, v6;
    struct s_1407d45b0_35 *v4;
    float v5;
    struct s_1407d45b0_36 *v7;
    struct s_1407d45b0_37 *v8;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = *(uint32_u *)(sub_144f200a0(v1) + 156);
    if (__builtin_expect(!!((uint8_t)sub_140a394c0(v2) == 0), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = (struct s_1407d45b0_35 *)sub_14526f780(v3);
    if ((uint8_t)sub_140006170(v4->f0x15f4_32) != 0) {
        return 0;
    }
    v5 = v4->f0x1714_f32;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (!(v5 > 0.0f)) {
        return v6;
    }
    v7 = (struct s_1407d45b0_36 *)sub_145311f50(v3);
    if (v7 == NULL) {
        return v6;
    }
    v8 = (struct s_1407d45b0_37 *)sub_140a39e90(v7, (uint32_t)(int16_t)v7->f0x2d4_16);
    if (v8 == NULL) {
        return v6;
    }
    if (!(v5 > v8->f0x94_f32)) {
        return v6;
    }
    return 0;
}

int8_t sub_1407d4650(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    struct s_1407d4650_32 *v2;
    uint128_t v3, v4, v6, v7;
    float v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 10 || v1 == 19) {
        v2 = (struct s_1407d4650_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(sub_144dd7510(v2->f0x9c_32) != 0), 0)) {
            local_48 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_48, &local_28);
            sub_144ff9ee0(sub_145311de0(a1), &local_38, 0);
            v3 = v_fsub32x4(local_38, local_28);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = *(float_u *)&g_14a950834;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v7 = (uint128_t)as_u32(v5 * v5);
            return (v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

uint64_t sub_1407d4710(struct class_14665a4f0 *a1)
{
    struct s_1407d4710_32 *v1;
    struct s_1407d4710_33 *v2;
    struct s_1407d4710_34 *v3;
    uint32_t v4;
    struct s_1402eb370_0 *v5;
    struct s_1407d4710_36 *v6;
    struct s_1407d4710_37 *v7;
    uint64_t v8;

    v1 = (struct s_1407d4710_32 *)a1->f0x10_64;
    v2 = (struct s_1407d4710_33 *)sub_14526f780(v1->f0x9c_32);
    if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
        if ((v2->f0x15c9_8 & 0x20) == 0) {
            return 2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(v1) == 0), 0)) {
        if ((uint8_t)sub_144ef60c0(v1) == 0) {
            return 3;
        }
    }
    v3 = (struct s_1407d4710_34 *)sub_14526f740(a1->f0x10_64);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x3b_8 & 8) != 0), 0)) {
        return 4;
    }
    v4 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v5 = (struct s_1402eb370_0 *)sub_144f200a0(v4);
    if (__builtin_expect(!!((uint8_t)sub_1453c80d0(v1, v5) != 0), 1)) {
        return 10;
    }
    if ((uint8_t)sub_140a395f0(a1) == 0) {
        return 5;
    }
    v6 = (struct s_1407d4710_36 *)v2->f0x1888_64;
    if (v6 == NULL) {
        return 6;
    }
    if (sub_144f3a220(v6->f0x2ae0_32) == 0) {
        return 6;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407d4560(v1->f0x9c_32) != 0), 0)) {
        return 9;
    }
    if (sub_1402eb370(v5, 0) != 0) {
        return 10;
    }
    v7 = (struct s_1407d4710_37 *)sub_144ef6380(v1->f0x9c_32);
    if (v7 == NULL) {
        return 7;
    }
    v8 = (uint64_t)(uint8_t)sub_140f59580(v7->f0x40_64, v5) * 3 + 7;
    return v8;
}

int32_t sub_1407d4870(struct class_14665a4f0 *a1)
{
    struct s_1407d4870_32 *v1;
    uint32_t v2, v5, v8, v10, v11;
    uint64_t v3, v13, v16;
    struct s_1407d4870_33 *v4;
    struct s_1407d4870_34 *v6;
    struct s_1407d4870_35 *v7;
    struct s_1407d4870_36 *v9;
    void *v12;
    struct s_1407d4870_37 *v14;
    struct s_1407d4870_38 *v15;
    uint8_t local_22;
    uint8_t local_21;

    if ((a1->f0x9f7_8 & 8) == 0) {
    L_b1:
        return 0;
    }
    v1 = (struct s_1407d4870_32 *)a1->f0x10_64;
    if ((uint32_t)sub_140668f90(sub_140669080(v1, 0, 0)) != 4) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72580(v2) == 0) {
        return 0;
    }
    v3 = sub_144f3aef0(v2);
    if (v3 != 0) {
        if ((uint32_t)sub_1450e52e0(v3 + 16, 46) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1407d4870_33 *)sub_145311dc0(a1);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(v4->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(sub_140669080(v4, 0, 0)) != 2) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1407d4870_34 *)sub_1451e6790(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_1403d1e90(v6->f0x10_64, v4) != 0) {
            return 0;
        }
    }
    v7 = (struct s_1407d4870_35 *)sub_145226dc0(v5);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x664_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return 0;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = (uint64_t)v12 + v10 * v9->f0x8_32 + 156;
    v14 = (struct s_1407d4870_37 *)sub_1451e6790(*(uint32_u *)v13);
    if (v14 != NULL) {
        if ((uint8_t)sub_1403d1e90(v14->f0x10_64, v4) != 0) goto L_b1;
    }
    v15 = (struct s_1407d4870_38 *)sub_144f3aef0(v4->f0x9c_32);
    if (v15 == NULL) {
        v16 = v5;
    } else {
        if ((uint32_t)sub_1450e52e0((void *)v15 + 16, 45) != 0) goto L_b1;
        sub_1453aaed0(&local_22, *(uint32_u *)v13);
        if ((uint32_t)sub_1453aaea0(v15->f0x4a8_64, v15->f0x4b0_16, 147, local_22) != 0) goto L_b1;
        ((void (*)(FD_ANYARGS))sub_1453aaed0)(&local_21, *(uint32_u *)v13, 147);
        if ((uint32_t)sub_1453aaea0(v15->f0x4a8_64, v15->f0x4b0_16, 2, local_21) != 0) goto L_b1;
        v16 = (uint64_t)&local_21;
    }
    return (v16 & 0xffffffffffffff00) | 1;
}

int32_t sub_1407d4a90(struct class_14665a4f0 *a1)
{
    struct s_1407d4a90_32 *v1;
    uint32_t v2, v15, v20, v21, v22;
    struct s_1403e6780_0 *v3;
    struct s_1407d4a90_34 *v4;
    struct s_1407d4a90_35 *v5;
    uint128_t v6, v7, v9, v10;
    float v8;
    uint32_t v11, v13;
    uint64_t v12;
    struct s_1407d4a90_38 *v14;
    struct s_1407d4a90_39 *v16;
    struct s_1407d4a90_40 *v17;
    struct s_1407d4a90_41 *v18;
    struct s_1407d4a90_42 *v19;
    struct s_1407d4a90_36 *v23;
    struct s_1407d4a90_37 *v24;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1407d4a90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(sub_14526f780(v2) + 5589) & 0x40) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_1403e6780_0 *)sub_1403e6730(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1407d4a90_34 *)sub_1403e6780(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1407d4a90_35 *)sub_144f3a220(v4->f0xe80_32);
    sub_144ff9ee0(sub_145311de0(a1), &local_58, 0);
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, &local_68);
    v6 = v_fsub32x4(local_68, local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = *(float_u *)&g_14a950964;
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((void *)v1 == v5) {
            sub_144151ff0(v4);
        }
    } else if ((void *)v5 == v1) {
        v11 = (uint32_t)sub_1454c6bf0((void *)v4 + 32);
        v12 = 64;
        v13 = 0;
        do {
            v14 = (struct s_1407d4a90_38 *)sub_144f3a220(*(uint32_u *)((void *)v4 + v12));
            if (v14 == NULL) goto continue_b20;
            v15 = v14->f0x9c_32;
            if ((((void *)v14 == v1) | (uint8_t)sub_140a394c0(v15)) != 0) goto continue_b20;
            v16 = (struct s_1407d4a90_39 *)sub_144edb790(v15);
            if (__builtin_expect(!!(v16 != NULL), 1)) {
                v17 = (struct s_1407d4a90_40 *)v16->f0x1b80_64;
                if (v17 != NULL) {
                    if (__builtin_expect(!!((v17->f0x18_8 & 1) != 0), 1)) {
                        v18 = (struct s_1407d4a90_41 *)sub_144da10f0(v14->f0x9c_32);
                        if (v18 != NULL) {
                            v19 = (struct s_1407d4a90_42 *)sub_144f3ea40(v18->f0x650_64, 398);
                            if (v19 != NULL) {
                                if ((v19->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                                    return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
                                }
                                v13 = v13 + (uint32_t)((v19->f0x9f4_8 & 8) == 0);
                                goto continue_b20;
                            }
                        }
                        v13 = v13 + (uint32_t)((uint8_t)sub_140876e50(v14, v17) ^ 1);
                        goto continue_b20;
                    }
                }
            }
            v13 = v13 + 1;
        continue_b20:
            v12 = v12 + 192;
        } while (v12 != 3904);
        v20 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
        if ((float)v13 > (float)v11 * 0.35f) {
            return v20;
        }
        v21 = v4->f0x1264_32;
        if (v21 == 3) {
            return v20;
        }
        if (v21 == 0) {
            sub_144151ed0(v4);
        }
    } else {
        if (v5 == NULL) {
            return 0;
        }
        v22 = v4->f0x1264_32;
        v20 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v22 == 3 || v22 == 1), 0)) {
            return v20;
        }
        if (v22 != 0) {
            return 0;
        }
        v23 = (struct s_1407d4a90_36 *)sub_144da10f0(v5->f0x9c_32);
        if (v23 != NULL) {
            v24 = (struct s_1407d4a90_37 *)sub_144f3ea40(v23->f0x650_64, 398);
            if (v24 != NULL && (v24->f0xa04_32 & 0x3f) == 11) {
                return v20;
            }
        }
    }
    return 0;
}
