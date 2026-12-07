#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa520.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_146617f50::vf4(struct s_145e49bc0_1 *a2)
{
    struct s_145e49bc0_32 *v1;
    struct s_145e49bc0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v9, v10;
    float v8;
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;

    v1 = (struct s_145e49bc0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e49bc0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 == 146) {
        v3 = ((uint64_t)(sub_140f371e0(v2->f0x130_32)));
        if (v3 != 0) {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v4 = *(uint128_t *)(v3 + 0x2ad0);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_58);
            v5 = local_48;
            v6 = v_fmul32x4(v_fsub32x4(v4, v5), (uint128_t)local_58);
            if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
                v7 = v_fsub32x4(v5, v4);
                v8 = v2->f0x134_f32;
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                return !(v8 * v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
            }
        }
    }
    return 0;
}
