#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371db10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/script/script_14371d9f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f5930::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_14371db10_32 *v2;
    struct s_14055d640_0 *v3;
    void *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14371db10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14055d640_0 *)sub_144efb210(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    local_48 = 0;
    v4 = (void *)sub_142deb770(v2, ((char *)((void *)this)) + 24, v3, this->f0x20_32, ((uint64_t)(&local_48)));
    if (v4 != NULL) {
        v5 = VCALL(v4, 71)(v4);
        if (v5 != 0) {
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, &local_58);
            local_98 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_98, &local_68);
            local_a8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_a8, &local_78);
            v6 = local_58;
            v7 = local_68;
            v8 = local_78;
            v9 = v_shuffle32x4(v_fsub32x4(v7, v8), 0, 0, 1, 6, 3);
            v10 = v_shuffle32x4(v_fsub32x4(v7, v6), 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v15) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                v16 = v_shuffle32x4(v_fsub32x4(v8, v6), 0, 0, 1, 6, 3);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = this->f0x1c_32;
                v21 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(rsqrtps(v15), v10), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(rsqrtps(v19), v16), 0x3f800000)), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
