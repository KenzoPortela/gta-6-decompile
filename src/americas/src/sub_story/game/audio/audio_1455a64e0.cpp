#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a64e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/peds/peds_144f659f0.h"

uint64_t class_1466d1380::vf4(uint64_t a2, struct s_144f659f0_2 *a3, struct s_1455a64e0_3 *a4, uint64_t a5)
{
    struct s_1455a64e0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12;
    float v7, v8, v9, v13;

    v1 = (struct s_1455a64e0_32 *)a5;
    v2 = this->f0x1a9_8;
    if (!(v2 == 2)) {
        if (v2 != 1) {
            return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
        }
        v8 = a4->f0x60_f32;
        v9 = a4->f0x68_f32;
        v10 = a4->f0x64_32;
        v11 = (uint128_t)as_u32(v8 + v9);
        v12 = (uint128_t)as_u32(v9 * v8);
        v7 = as_f32((uint32_t)v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    } else {
        v3 = a4->f0x64_32;
        v4 = a4->f0x78_32;
        v5 = a4->f0x68_32;
        v6 = a4->f0x74_32;
        v7 = as_f32((uint32_t)v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&a4->f0x60_32), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 112)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)))));
    }
    v13 = v7 * 8.0f;
    v1->f0x1c_f32 = v13 * v1->f0x1c_f32;
    v1->f0x4_32 = f32_to_i64_trunc(v13 * (float)(int32_t)v1->f0x4_32);
    return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
}
