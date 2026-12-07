#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec7420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec73c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7640.h"

uint64_t sub_144ec7420(struct s_144ec7420_0 *a1, uint128_t a2)
{
    struct s_144ec7420_32 *v1, *v2;
    float v3, v9, v10, v11;
    uint128_t v4, v8, v12;
    uint64_t v5, v6;
    void *v7;
    uint32_t local_9c;

    local_9c = 0x3f800000;
    v1 = (struct s_144ec7420_32 *)a1->f0x10_64;
    sub_144ec73c0(v1->f0x2a8_64, &local_9c);
    v2 = (struct s_144ec7420_32 *)a1->f0x10_64;
    if (v2->f0x6c4_32 != 0) {
        v3 = as_f32(local_9c);
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v3 == 0.0f) & 0x3f800000);
        v5 = 1744;
        v6 = 0;
        do {
            v7 = (void *)v2 + v5;
            v8 = sub_144ec7590(__noarg, v2->f0x2a8_64, v7);
            v9 = 1.0f / as_f32((uint32_t)v8);
            v10 = *(float_u *)(v7 + 20);
            v2 = (struct s_144ec7420_32 *)a1->f0x10_64;
            v11 = v9 * (f32_fma(as_f32((uint32_t)v4), *(float_u *)(v7 + 44), *(float_u *)(v7 + 52) + *(float_u *)(v7 + 48)) * as_f32((uint32_t)a2));
            v12 = sub_144ec75d0(v7, insert128(0x3f800000, as_u32(v11), 0, 32), v8, a2);
            v6 = v6 + 1;
            *(float_u *)(v7 + 24) = f32_fma(v9, as_f32((uint32_t)v12) * as_f32((uint32_t)a2), v10) + v11;
            v1 = (struct s_144ec7420_32 *)(uint64_t)v2->f0x6c4_32;
            v5 = v5 + 112;
        } while (v6 < (uint64_t)v1);
    }
    return (uint64_t)v1;
}

float sub_144ec7590(uint64_t a1, struct s_144ec7640_0 *a2, struct s_144ec7590_2 *a3)
{
    float v1;
    uint128_t v2;

    v1 = a3->f0x4_f32;
    sub_144ec7640(a2,   &v2);
    return f32_fma(as_f32((uint32_t)v2), a3->f0x8_f32, v1);
}

float sub_144ec75d0(struct s_144ec75d0_0 *a1, uint128_t a2, float a3, float a4)
{
    float v1;

    v1 = (as_f32((uint32_t)a2) + a1->f0x14_f32) * as_f32(as_u32(a3) ^ 0x80000000) / a4;
    return f32_min_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), f32_max_x86(as_f32(as_u32(a1->f0x3c_f32 + a1->f0x38_f32 + a1->f0x40_f32) ^ 0x80000000), 0.0f)) * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(v1 == 0.0f), 0, 32) & 0x3f800000));
}
