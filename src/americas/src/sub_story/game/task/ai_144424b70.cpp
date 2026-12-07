#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144424b70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/task/ai_144424ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_146604e50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144424b70_32 *v1;
    uint64_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    float v20;
    uint128_t local_48;

    v1 = (struct s_144424b70_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 28);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144e40a00(v3, &local_48);
        v4 = local_48;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(0.0f >= as_f32((uint32_t)v7))) {
        v8 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v4, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v12, v12);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v19 = v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18));
        v20 = as_f32((uint32_t)v19) + -1.5707964f;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), insert128(v19, as_u32(v20), 0, 32), insert128(v19, as_u32(as_f32((uint32_t)v19) + -7.853982f), 0, 32));
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21) + 3.1415927f), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32));
        v23 = insert128(v22, as_u32(as_f32((uint32_t)v22) * -57.295776f), 0, 32);
        v2 = (uint32_t)(v_fcmp_uge32x4(v23, (uint128_t)this->f0x14_32) & v_fcmp_uge32x4((uint128_t)this->f0x18_32, v23));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
