#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14372d320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14372d2b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"

int32_t class_1464f0450::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_14372d320_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    float v10, v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14372d320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = ((uint64_t)(sub_1451585e0(v1->f0x9c_32)));
        if (v3 != 0) {
            v4 = *(uint128_t *)(v3 + 4784);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f) {
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v7 = v_fsub32x4(v4, local_48);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) >= this->f0x14_f32);
            }
        }
    }
    return v2;
}
