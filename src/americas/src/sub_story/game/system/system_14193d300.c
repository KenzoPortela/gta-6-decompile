#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193d300.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/physics/physics_145317e90.h"

void sub_14193d300(struct s_14193d300_0 *a1, struct s_144fb1a90_0 *a2, uint16_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    float v3, v4, v5;
    uint32_t local_50;
    uint32_t local_4c;

    if (a3 != 0xffff) {
        v1 = (void *)a5;
        v2 = sub_144fb1a90(a2, a3);
        local_4c = 0;
        local_50 = 0;
        sub_145317e90(a1->f0x10_64, (uint32_t)v2, &local_4c, &local_50);
        v3 = as_f32(local_4c);
        v4 = as_f32(local_50);
        v5 = v4 - v3;
        sub_140b388f0(a1->f0x10_64, (uint32_t)v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 == v4), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a4, as_u32((as_f32((uint32_t)a4) - v3) / v5), 0, 32)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        *(float_u *)v1 = f32_fma(v5, as_f32((uint32_t)sub_144e26e60(a1->f0x10_64, (uint32_t)v2, 1)), v3);
    }
    return;
}
