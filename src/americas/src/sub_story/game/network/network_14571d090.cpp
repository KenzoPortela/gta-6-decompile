#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/peds/peds_140e77540.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

uint64_t sub_14571d090(struct class_1465ae1d0 *a1)
{
    uint128_t v1, v7, v11;
    uint64_t v2, v8, v15;
    float v3, v6, v9, v12, v13;
    struct s_140356ce0_0 *v4;
    struct s_14571d090_34 *v5;
    uint32_t v10;
    uint8_t v14, v16;
    uint8_t local_70[8];

    ((void (*)(FD_ANYARGS))sub_140e77540)(*(uint64_u *)(a1->f0x298_64 + 24),   &v1);
    if (__builtin_expect(!!(!(0.999999f > as_f32((uint32_t)v1))), 0)) {
        v2 = 0;
        v3 = 0.0f;
    } else if ((uint8_t)sub_14571d3c0(((struct s_1401a1ac0_32 *)(a1->f0x298_64))) == 0) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v3 = 1.0f;
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_140356ce0_0 *)a1->f0x2a8_64;
    if (v4 != NULL) {
        sub_14571d310(v4, v2);
        v3 = as_f32((uint32_t)sub_140356ce0(((struct class_1466c83b0 *)(a1->f0x2a8_64))));
    }
    v5 = ((struct s_14571d090_34 *)(*(ptr_u *)(*(uint64_u *)a1->f0x298_64 + 104)));
    v6 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), as_f32((uint32_t)v1) + -1.0f, 1.0f);
    v7 = insert128(v1, as_u32(v6), 0, 32);
    v8 = sub_14571d300(v5);
    if ((uint8_t)v8 == 0 || v5 == NULL) {
        v9 = as_f32((uint32_t)v7) * a1->f0x7c_f32;
        a1->f0x7c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), insert128(v7, as_u32(v9), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        return v8;
    }
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_70, *(uint16_u *)&g_14ab7a350, *(uint8_t *)&g_14ab7a352);
    v10 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_70))), 0, v10,   &v11);
    if (__builtin_expect(!!(as_f32((uint32_t)v11) > 0.0f && v5->f0x0_8 == 1), 0)) {
        v7 = (uint128_t)as_u32(f32_fma(f32_min_x86(as_f32((uint32_t)v11), 1.0f), v5->f0x4_f32 + -1.0f, 1.0f) * v6);
    } else if (0.0f > as_f32((uint32_t)v11) && v5->f0x8_8 == 1) {
        v7 = (uint128_t)as_u32(f32_fma(f32_min_x86(as_f32((uint32_t)v11 ^ 0x80000000), 1.0f), v5->f0xc_f32 - v6, v6));
    }
    v12 = as_f32((uint32_t)v7) / v6;
    v13 = v5->f0x10_f32;
    sub_14571d340(((void *)(*(uint64_u *)(a1->f0x298_64 + 24))), v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v12 < v13), 0, 32), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(v5->f0x14_f32, v12))));
    v14 = *(uint8_t *)&g_14ab7a33e;
    v15 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    *(uint16_u *)local_70 = *(uint16_u *)&g_14ab7a33c;
    *(uint8_t *)&local_70[2] = v14;
    *(uint8_t *)&local_70[3] = 0;
    sub_140e77590(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_70)), v15);
    v16 = *(uint8_t *)&g_14ab7a33a;
    *(uint16_u *)local_70 = *(uint16_u *)&g_14ab7a338;
    *(uint8_t *)&local_70[2] = v16;
    *(uint8_t *)&local_70[3] = 0;
    v8 = sub_140e77590(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_70)), v15);
    v9 = as_f32((uint32_t)v7) * a1->f0x7c_f32;
    a1->f0x7c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), insert128(v7, as_u32(v9), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return v8;
}

int8_t sub_14571d300(void *a1)
{
    return a1 != NULL;
}

void sub_14571d310(struct s_14571d310_0 *a1, uint8_t a2)
{
    sub_1403569f0(a1, a2, a1->f0x58_32); return;
}

struct s_140040480_32 *class_1465b0700::vf5()
{
    return (struct s_14571d320_16 *)this->vt->vf4__purecall(this);
}

void sub_14571d340(void *a1, uint128_t a2)
{
    struct s_14571d380_0 *v1;

    v1 = (struct s_14571d380_0 *)VCALL(a1, 16)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14571d380(v1, a2); return;
}

void sub_14571d380(struct s_14571d380_0 *a1, float a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140738410)(1,   &v1);
    a1->f0x20_32 = a1->f0x20_32 - (uint32_t)f32_to_i64_trunc(f32_fma(-a2, as_f32((uint32_t)v1), as_f32((uint32_t)v1)) * -1000.0f);
    return;
}

int32_t sub_14571d3c0(struct s_14571d3c0_0 *a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v4, v6;
    struct s_14571d3c0_32 *v3;
    struct s_14571d3c0_33 *v5;

    v1 = (void *)a1->f0x18_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14571d3c0_32 *)VCALL(v1, 16)(v1);
    if (v3 == NULL) {
        return v2;
    }
    if ((a1->f0x34_8 & 8) == 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3)   != 0) {
        return v2;
    }
    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   > -1), 0)) {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3);
        v5 = (struct s_14571d3c0_33 *)a1->f0x0_64;
    } else {
        v5 = (struct s_14571d3c0_33 *)a1->f0x0_64;
        v4 = v5->f0x1c_32;
    }
    v6 = v5->f0x20_32;
    if (__builtin_expect(!!((uint32_t)sub_14014ca00(v3) >= v6), 0)) {
        if (v4 == 0) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3, v4)   == 0) {
            return v2;
        }
    }
    return 0;
}
