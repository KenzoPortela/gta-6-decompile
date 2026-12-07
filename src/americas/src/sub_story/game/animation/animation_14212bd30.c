#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"

int8_t sub_14212bd30(struct class_1466988f0 *a1, struct s_14212bd30_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_14212bd30_32 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14212bd30_36 *v6;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = sub_14526cbc0(a2->f0x3b50_64);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x1e8_8 & 2) != 0), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)a3;
    if ((v2 & 1) != 0) {
        v3 = 1;
        if (a1->f0x200_f32 >= *(float_u *)(a1->f0x20_64 + 80)) {
            return v3;
        }
    }
    if ((v2 & 2) == 0) {
        return 0;
    }
    v4 = (struct s_14212bd30_32 *)a2->f0x3b50_64;
    VCALL(v4, 22)(v4, &local_98);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(v4->f0x3b30_64 + 8)) + 123) != 1) {
        v5 = local_98;
    } else {
        v6 = (struct s_14212bd30_36 *)sub_144f62370(*(uint64_u *)(v4->f0x3b30_64 + 8));
        v7 = v6->f0x40_32;
        v8 = v6->f0x44_32;
        v9 = v6->f0x48_32;
        VCALL(v4, 17)(v4, local_88);
        v10 = *(uint128_t *)local_88;
        v11 = *(uint128_t *)&local_88[32];
        v12 = *(uint128_t *)&local_88[16];
        v13 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))))), local_98);
    }
    VCALL(v4, 17)(v4, local_88);
    v15 = (uint32_t)v5;
    v16 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_88)));
    v17 = v_fmul32x4(v16, v16);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
