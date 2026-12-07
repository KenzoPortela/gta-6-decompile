#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140acb060.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"

int32_t sub_140acb490(struct s_140acb490_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    struct s_140acb6d0_0 *v1;
    uint32_t v2, v4;
    struct s_140acb490_32 *v3;
    struct s_140acb490_33 *v5;
    uint128_t v6, v7, v10, v12, v13, v14, v16, v17, v18;
    float v8, v9, v11, v15, v19, v20, v21, v22, v23, v24, v25;
    uint128_t local_88;

    v1 = (struct s_140acb6d0_0 *)a1->f0x260_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((int8_t)a1->f0x258_8 <= -1) {
        v3 = (struct s_140acb490_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            v5 = (struct s_140acb490_33 *)sub_144da0df0(v4);
            if (v5 != NULL) {
                sub_144eb3690(&local_88, v4);
                v6 = local_88;
                v7 = v_fmul32x4(v6, v6);
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v9 = as_f32(rsqrtss(as_u32(v8)));
                v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
                if ((uint8_t)sub_144e24590(v3->f0x9c_32) != 0) {
                    if (!(2.0f > as_f32((uint32_t)v10))) {
                        v11 = f32_fma(as_f32((uint32_t)v10), 0.055555556f, -0.11111111f);
                        v12 = insert128(0x41100000, as_u32(f32_fma(f32_min_x86(1.0f, v11), 9.0f, 3.0f)), 0, 32);
                        v13 = u128(0x4040000040400000, 0x4040000040400000);
                        v14 = insert128(0x3d638e39, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32);
                        v15 = as_f32((uint32_t)v_select32x4(v14, v13, v12));
                    } else {
                        v15 = 1.5f;
                    }
                } else {
                    v16 = u128(0x4020000040200000, 0x4020000040200000);
                    v17 = u128(0x3f48f5c33f48f5c3, 0x3f48f5c33f48f5c3);
                    v18 = insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 2.0f), 0, 32);
                    v15 = as_f32((uint32_t)v_select32x4(v18, v17, v16));
                }
                v19 = v5->f0x68_f32;
                v20 = v19 * v15;
                v21 = as_f32((uint32_t)sub_144fe3410(a1->f0x260_64));
                v22 = as_f32((uint32_t)a2) - v21;
                v23 = f32_fma(-v19, v15, -0.0f);
                v24 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v22 < v23), 0, 32), (uint128_t)as_u32(v23), (uint128_t)as_u32(f32_min_x86(v20, v22)))) + v21;
                sub_140acb6d0(a1->f0x260_64, v24);
                sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
                v25 = as_f32((uint32_t)a2) - v24;
                return ((uint64_t)&local_88 & 0xffffffffffffff00) | (uint8_t)(1.1920929e-7f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v25), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v25));
            }
        }
    }
    sub_140acb6d0(v1, a2);
    sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
    return v2;
}
