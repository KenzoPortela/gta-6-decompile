#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bed320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/camera/camera_144a5f4f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_140bed320(struct s_140bed320_0 *a1)
{
    uint32_t v1;
    struct s_140bed320_33 *v2;
    struct s_140bed320_34 *v3;
    void *v4;
    uint128_t local_a8;

    local_a8 = 0;
    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_140bed320_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140bed320_34 *)v2->f0x10a0_64;
    }
    v4 = (void *)v3 + 9712;
    if (__builtin_expect(!!((uint8_t)sub_140bed440(v1, &local_a8) == 0), 1)) {
        sub_140bed4a0(a1, v4);
        return;
    }
    sub_140bed540(a1);
    sub_140bed550(a1->f0x8_64, v4, &local_a8);
    if (a1->f0x29_8 == 0) {
        sub_140bed4a0(a1, v4);
        return;
    }
    if ((uint8_t)sub_14286a460(a1, v4, &local_a8) == 0) {
        sub_140bed4a0(a1, v4);
        sub_14286a630(a1, &local_a8);
        return;
    }
    sub_14286a970(v4, &local_a8);
    a1->f0x53_8 = v3->f0x27fa_8;
    if (a1->f0x28_8 == 0) {
        sub_14286aad0(a1, v4);
    }
    sub_14286ab20(a1->f0x8_64, v4, &local_a8);
    sub_14286acd0(a1, v4, &local_a8);
    return;
}

int8_t sub_140bed440(uint32_t a1, struct s_140bed440_1 *a2)
{
    struct s_140bed440_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140bed440_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14501bf10(v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x10_8 & 0x20) == 0), 1)) {
        v3 = 0;
    } else {
        v3 = v1->f0x898_64;
    }
    v4 = v3 != 0;
    if (__builtin_expect(!!(a2 == NULL || v3 == 0), 0)) {
        return v4;
    }
    a2->f0x8_64 = v3;
    return 1;
}

void sub_140bed4a0(struct s_140bed4a0_0 *a1, struct s_140bed4a0_1 *a2)
{
    sub_140bed540(a1);
    a1->f0x51_16 = 0;
    if (__builtin_expect(!!(a1->f0x58_8 == 1), 0)) {
        a1->f0x58_8 = 0;
        sub_144a5f4f0(*(uint32_u *)(a1->f0x8_64 + 156), 1);
    }
    if (__builtin_expect(!!(a1->f0x50_8 == 1), 0)) {
        a1->f0x50_8 = 0;
        *(uint64_u *)((void *)a2 + 32) = 0xc000000000000000;
        *(uint64_u *)((void *)a2 + 40) = 0;
        sub_14576c6c0(a2, 0x8000);
        a2->f0x40_32 = 0x3f800000;
        sub_14576c6c0(a2, 0x4000);
        sub_14576c6c0(a2, 8192);
        sub_14576c6c0(a2, 8); return;
    }
    return;
}

void sub_140bed540(void *a1)
{
    void *v1;

    v1 = a1 + 83;
    *(uint8_t *)(a1 + 84) = *(uint8_t *)v1;
    *(uint8_t *)v1 = 0;
    return;
}

uint64_t sub_140bed550(struct s_1450718c0_0 *a1, struct s_140bed550_1 *a2, struct s_140bed550_2 *a3)
{
    struct s_140bed550_32 *v1;
    void *v2, *v5, *v19;
    uint32_t v3, v11, v20, v21, v22;
    uint128_t v4, v6, v12, v14, v16, v18;
    bool v7, v8, v13;
    struct s_140bed550_33 *v9;
    uint8_t v10;
    float v15;
    struct s_140bed550_35 *v17;
    uint8_t local_50[8];

    v1 = (struct s_140bed550_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1 + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(a3->f0x8_64 + 250)) << 2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_50, *(uint16_u *)(v2 + 0x2a50), *(uint8_t *)(v2 + 0x2a52));
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_50), v3);
    v5 = (void *)v1 + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(a3->f0x8_64 + 250)) << 2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_50, *(uint16_u *)(v5 + 0x2a50), *(uint8_t *)(v5 + 0x2a52));
    v6 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(*(uint64_u *)local_50), v3,   &v1);
    v7 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v7) {
        v8 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !v8) {
            return (uint64_t)v1;
        }
    }
    v9 = (struct s_140bed550_33 *)a3->f0x8_64;
    v10 = v9->f0x30_8;
    v11 = v9->f0x9c_32;
    v1 = (struct s_140bed550_32 *)sub_144dd12a0(v10, v11, local_50);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v12 = 0;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8);
        v12 = *(uint128_t *)((void *)v1 + ((uint64_t)*(uint32_u *)local_50 << 4));
    }
    v13 = !(as_f32((uint32_t)v6) > 1e-6f);
    if (__builtin_expect(!!(!v13), 1)) {
        v14 = v_fmul32x4(v12, v12);
        if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0)) {
            sub_14576c6c0(a2, 4);
            sub_14576c6c0(a2, 8);
            return sub_14576c6c0(a2, 2048);
        }
    }
    if ((a2->f0x204_8 & 4) == 0) {
        return (uint64_t)v1;
    }
    v15 = a2->f0x4_f32;
    if (v13) {
        if (as_f32((uint32_t)v4) > 1e-6f) {
            v15 = f32_fma(*(float_u *)&g_14abbef4c, 5.0f, v15);
        }
    } else {
        v15 = f32_fma(*(float_u *)&g_14abbef4c, -5.0f, v15);
    }
    v16 = (uint128_t)as_u32(f32_max_x86(0.0f, v15));
    v17 = (struct s_140bed550_35 *)sub_144fe37f0(v11);
    if (v17 == NULL) {
        v18 = 0xbf800000;
    } else {
        v19 = (void *)v17->f0x38_64;
        v20 = (uint32_t)sub_14519e820(v17->f0x30_32, v19, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
        v21 = *(uint32_u *)(*(uint64_u *)(v17->f0x28_64 + ((uint64_t)*(uint32_u *)(v19 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3)) + 168);
        v18 = v21;
    }
    v22 = (uint32_t)v_fcmp_olt32x4(0, v18) & (uint32_t)v_fcmp_olt32x4(v18, v16);
    if (((uint8_t)v22 & 1) == 0) {
        v18 = v16;
    }
    a2->f0x4_32 = v18;
    return v22;
}
