#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401171f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_141c71c10.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

int32_t sub_1401171f0(struct s_1401171f0_0 *a1)
{
    uint64_t v1, v4, v13;
    uint32_t v2;
    struct s_1401171f0_32 *v3;
    uint128_t v5, v6, v7, v8, v12, v14, v15, v16;
    float v9, v11;
    struct s_1401171f0_33 *v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        v2 = 0;
    } else {
        v3 = (struct s_1401171f0_32 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
        if (v3 == NULL || (v3->f0x28_8 & 6) != 0) {
            v4 = 0;
        } else {
            sub_144e40a00(a1, &local_58);
            v5 = local_58;
            v4 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(v9 * v9 * as_f32((uint32_t)v8), -0.5f, 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)))) {
                v3 = NULL;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            }
            v10 = (struct s_1401171f0_33 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v10 != NULL) {
                v11 = v10->f0x44_f32;
                if (v11 == 1.0f) {
                    v3 = NULL;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
                }
            }
            sub_144f8c5c0(&local_58);
            ((void (*)(FD_ANYARGS))sub_141c72100)(1,   &v12);
            v13 = a1->f0x8_64 & 0xfffffffffffffff0;
            local_48 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_48, &local_38);
            v14 = v_fsub32x4(local_38, local_58);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= as_f32((uint32_t)v12) * as_f32((uint32_t)v12)) {
                v3 = (struct s_1401171f0_32 *)((v13 & 0xffffffffffffff00) | 1);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            }
            v4 = 0;
            v3 = NULL;
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    return v2;
}
