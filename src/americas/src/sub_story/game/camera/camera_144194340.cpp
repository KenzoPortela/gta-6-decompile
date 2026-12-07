#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144194340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_143236f90.h"
#include "americas/src/sub_story/game/audio/audio_143237060.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"

int8_t class_1465af8e0::vf38(struct s_1400044d0_16 *a2, void *a3)
{
    uint128_t v1, v3, v4;
    uint32_t v2;
    uint64_t v5;
    struct s_144194340_32 *v6;
    uint32_t local_4c;
    uint8_t local_48[24];
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    if ((uint8_t)((struct class_1465af050 *)((struct class_1465af050 *)this))->vf38(&local_28, a3) == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)(this->f0x580_64 + 832);
    local_4c = 0;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint32_u *)&local_48[16] = v2;
    *(uint32_u *)&local_48[20] = 0x3f000000;
    if (this->f0x18_32 == 0) {
        sub_140352630(((struct s_140049ac0_43 *)(local_48)), ((char *)((void *)this)) + 1416, &local_4c, __noarg);
    }
    v6 = (struct s_144194340_32 *)sub_140352630(((struct s_140049ac0_43 *)(local_48)), ((char *)((void *)this)) + 1416, &local_4c, __noarg);
    if ((uint8_t)(uint64_t)v6 != 0) {
        v6 = (struct s_144194340_32 *)this->f0x580_64;
        if (a2->f0x8_f32 > as_f32(local_4c) - v6->f0x344_f32) {
            return 0;
        }
    }
    return 1;
}
