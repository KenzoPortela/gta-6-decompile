#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142102ec0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_144a25480.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_1466452c0::vf4()
{
    struct s_142102ec0_32 *v1;
    struct s_142102ec0_33 *v2;
    struct s_144a25480_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17, v18;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_142102ec0_32 *)sub_144ea4d00();
    if (v1->f0xc8_64 == 0) {
        return 0;
    }
    if ((int32_t)v1->f0x98_32 >= 0) {
        v2 = (struct s_142102ec0_33 *)sub_14520d610();
        v3 = (struct s_144a25480_0 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_144a25480(v3, v2, &local_58) != 0) {
                sub_14096fdb0(((struct s_1400016d0_33 *)(v1->f0xc8_64)), &local_38, local_48, v1->f0x98_32);
                v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v5 = local_38;
                v6 = local_58;
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v4), v5);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fadd32x4(v5, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v12, v12, 1, 3), v_fneg32x4(v6)));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                v18 = as_f32(rsqrtss((uint32_t)v11));
                return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v11), 0.5f), v18, v18) * as_f32((uint32_t)v11)), 0, 32))) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16)) >= this->f0x10_f32;
            }
        }
    }
    return 0;
}
