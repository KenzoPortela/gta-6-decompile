#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1443fa3a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b3400.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146618010::vf4(struct s_1443fa3a0_1 *a2)
{
    struct s_1443fa3a0_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    uint32_t v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1443fa3a0_32 *)a2->f0x50_64;
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = this->f0x14_f32;
    if (!(v3 > 0.0f)) {
        return 0;
    }
    v4 = *(uint128_t *)(v2 + 112);
    local_48 = v4;
    sub_144dc3790(&local_48, &local_98);
    v5 = v1->f0x10_32;
    if (v5 - 259 > 1) {
        if (v5 != 165) {
            return 0;
        }
        local_58 = v4;
        sub_1415b3ce0(v1, &local_a8, &local_58);
        v6 = local_a8;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 192);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 208);
        local_68 = v7;
        local_88 = v4;
        sub_141542e40(&local_68, &local_78, &local_a8, &local_88);
        v6 = local_a8;
    }
    v8 = v_fsub32x4(v6, local_98);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(v3 * v3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
