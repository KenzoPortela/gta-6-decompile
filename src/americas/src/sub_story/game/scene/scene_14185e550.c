#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185e550.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14185e550(struct s_14185e550_0 *a1, void *a2, struct s_14185e550_2 *a3)
{
    struct s_14185e550_32 *v1, *v7;
    struct s_14185e550_33 *v2;
    float v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11;
    uint8_t local_78[17];
    uint128_t local_58;

    sub_144df4930(a2, a1->f0x0_64);
    v1 = (struct s_14185e550_32 *)a1->f0x0_64;
    v2 = (struct s_14185e550_33 *)VCALL(v1, 25)(v1);
    if (v2->f0x28_32 == 13) {
        v2 = (struct s_14185e550_33 *)v2->f0x40_64;
    }
    VCALL(v2, 20)(v2, local_78, 0);
    if (*(uint8_t *)&local_78[16] == 1) {
        v3 = *(float_u *)&local_78[4] * 0.5f * a1->f0x10_f32;
        v4 = (uint128_t)as_u32(a1->f0x14_f32 * *(float_u *)local_78);
        v5 = (uint128_t)as_u32(v3 + v3);
    } else {
        v6 = *(uint128_t *)(a2 + 16);
        v7 = (struct s_14185e550_32 *)a1->f0x0_64;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)(a2 + 32), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        VCALL(v7, 11)(v7, &local_58);
        v9 = rcpps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), local_58);
        v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        v4 = insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))) * a1->f0x14_f32), 0, 32);
        v5 = insert128(v11, as_u32(as_f32((uint32_t)v11) * a1->f0x10_f32), 0, 32);
    }
    *(uint128_t *)a3 = v_shuffle32x4(v4, v5, 0, 4, -1, -1);
    a3->f0x10_8 = 1;
    return;
}
