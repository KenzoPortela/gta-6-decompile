#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372b3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14372b330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int8_t class_1464f1290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372b3c0_32 *v1;
    uint64_t v2;
    struct s_14372b3c0_33 *v3;
    struct s_14372b3c0_34 *v4;
    uint128_t v5, v6, v8, v9, v10, v12;
    float v7, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14372b3c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL) {
        return 0;
    }
    v3 = (struct s_14372b3c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14372b3c0_34 *)v3->f0x8e8_64;
    if (((v4 == NULL) | ((v3->f0x11_8 & 8) == 0)) == 0) {
        if ((uint8_t)sub_144ed25d0(v4->f0x9c_32) != 0) goto L_b6;
    }
    v4 = (struct s_14372b3c0_34 *)v3->f0x8f8_64;
    if (v4 == NULL) {
        return 0;
    }
    v3 = (struct s_14372b3c0_33 *)sub_144ed25d0(v4->f0x9c_32);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return 0;
    }
L_b6:
    if (v2 != 0) {
        local_58 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = this->f0x18_f32;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (uint128_t)as_u32(v7 * v7);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = this->f0x1c_f32;
            v12 = (uint128_t)as_u32(v11 * v11);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
