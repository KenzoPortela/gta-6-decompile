#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint128_t sub_14423fcf0(void)
{
    struct s_14423fcf0_32 *v1;
    struct s_14423fcf0_33 *v2;
    void *v3;
    uint128_t v4, v6, v7, v8;
    struct s_14423fcf0_34 *v5;
    float v9, v10;

    v1 = (struct s_14423fcf0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14423fcf0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x10a0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14423fcf0_34 *)sub_140e64470(v3 + 0x2800);
        if (v5 == NULL || v5->f0x40_8 != 0) {
            v4 = 0;
        } else {
            v6 = v_fsub32x4(*(uint128_t *)((void *)v5 + 32), *(uint128_u *)((void *)v5 + 48));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        }
    }
    return v4;
}
