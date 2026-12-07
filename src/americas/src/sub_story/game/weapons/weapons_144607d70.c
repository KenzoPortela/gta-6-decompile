#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607d70.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_14664e7f0__vf4(void)
{
    struct s_144607d70_33 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    if (sub_145073c10() != 0) {
        v1 = *(ptr_u *)(sub_145073c10() + 568);
        v2 = sub_14520d610();
        if (((v2 == 0) | (v1 == NULL)) == 0) {
            v3 = (v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208;
            v4 = *(uint128_t *)(v3 + 48);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_48 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_48, &local_38);
            v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), local_38), *(uint128_u *)v3), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 0.0f;
        }
    }
    return 0;
}
