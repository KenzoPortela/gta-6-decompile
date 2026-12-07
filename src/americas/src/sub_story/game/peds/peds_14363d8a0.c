#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363d8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void class_146484250__vf4(uint64_t a1, struct s_14363d8a0_1 *a2, uint64_t a3, struct s_14363d8a0_3 *a4)
{
    struct s_14363d8a0_32 *v1;
    struct s_14363d8a0_33 *v2;
    struct s_14363d8a0_34 *v3;
    uint64_t v4;
    float v5;
    uint32_t v6;
    uint128_t v7;
    struct s_140a8fa00_0 *v8;
    struct s_1431b0830_0 *v9;
    struct s_140b9dd00_0 *v10;

    v1 = (struct s_14363d8a0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363d8a0_33 *)sub_144f12500(v1->f0x9c_32);
    v3 = (struct s_14363d8a0_34 *)a2->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = VCALL(v3, 1)(v3, 0xd9e491d0);
    if (v2 == NULL || (uint8_t)v4 == 0) {
        return;
    }
    v5 = v3->f0x114_f32;
    v6 = v3->f0x10c_32;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v5), u128(0x3e0000003e000000, 0x3e0000003e000000));
    if (__builtin_expect(!!(v6 == 2), 0)) {
        v8 = (struct s_140a8fa00_0 *)sub_144f124c0(v2->f0x30_64, 0);
        sub_140a8fa00(v8, a4->f0x50_64, v7); return;
    }
    if (__builtin_expect(!!(v6 == 1), 1)) {
        v9 = (struct s_1431b0830_0 *)sub_144f124c0(v2->f0x30_64, 0);
        sub_1431b0830(v9, a4->f0x50_64, v7); return;
    }
    if (v6 == 0) {
        v10 = (struct s_140b9dd00_0 *)sub_144f124c0(v2->f0x30_64, 0);
        sub_140b9dd00(v10, a4->f0x50_64, v7); return;
    }
    return;
}
