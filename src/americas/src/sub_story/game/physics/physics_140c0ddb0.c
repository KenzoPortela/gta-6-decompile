#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c0ddb0.h"
#include "americas/src/sub_story/game/scene/scene_140762df0.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_14664d890__vf4(void)
{
    return sub_140c0ddc0();
}

uint64_t sub_140c0ddc0(void)
{
    uint64_t v1, v3, v22;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_140c0ddc0_32 *v4;

    v1 = sub_14520d610();
    if (v1 != 0) {
        v2 = *(uint128_t *)(v1 + 112);
        v3 = sub_145073c10();
        v4 = (struct s_140c0ddc0_32 *)sub_144fce550();
        if (__builtin_expect(!!(v4->f0x194_8 == 1), 0)) {
            v5 = *(uint128_t *)(v3 + 80);
            v6 = *(uint128_t *)((void *)v4 + 80);
            v7 = *(uint128_t *)(v3 + 48);
            v8 = v_shuffle32x4(v_fsub32x4(v2, v5), v_sub16x8(v2, v5), 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fsub32x4(v6, v5), v_sub16x8(v6, v5), 0, 1, 2, 7);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v8);
            v13 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v9);
            v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v13), v7), v7), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v18) & v_fcmp_ole32x4(0x358637bd, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
            return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
        }
    }
    v22 = 0;
    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
}
