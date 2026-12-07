#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146356aa0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204b6b0_32 *v1;
    uint64_t v2, v3, v4;
    uint128_t v5, v7, v8, v9, v10, v11, v13;
    float v6, v12;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14204b6b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 0);
    if (v3 == 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v4 == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_38, local_58);
    local_48 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_48, local_68);
    if (this->f0x20_8 == 1) {
        v5 = v_shuffle32x4(0, *(uint128_u *)local_68, 0, 1, 6, 7);
        *(uint128_t *)local_58 = v_shuffle32x4(0, *(uint128_u *)local_58, 0, 1, 6, 7);
        *(uint128_t *)local_68 = v5;
    }
    if (this->f0x21_8 == 1) {
        *(uint32_u *)&local_58[8] = 0;
        *(uint32_u *)&local_68[8] = 0;
    }
    v6 = this->f0x1c_f32;
    v7 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (0.0f > v6 || (v11 = (uint128_t)as_u32(v6 * v6), (v_fcmp_uge32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v12 = this->f0x18_f32;
        if (0.0f > v12) {
            return 1;
        }
        v13 = (uint128_t)as_u32(v12 * v12);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}
