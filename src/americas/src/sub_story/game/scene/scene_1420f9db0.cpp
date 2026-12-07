#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f9db0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

int32_t class_14662d250::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v25;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x5e8_32;
    v2 = v1 > 11;
    if (v2) {
        return (uint64_t)v1;
    }
    if (!v2) {
        switch ((uint64_t)v1) {
        case 0: case 3: case 4: case 7: case 8: case 9: case 10:
            break;
        case 1: case 5: case 6:
            v3 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
            v4 = this->f0x1060_32;
            v5 = this->f0x1064_32;
            v6 = this->f0x1068_32;
            v7 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v9 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            goto L_b4;
        case 2:
            v3 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
            v10 = this->f0x10f0_32;
            v11 = this->f0x10f4_32;
            v12 = this->f0x10f8_32;
            v7 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v9 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            goto L_b4;
        case 11:
            local_38 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
            sub_144dc3790(&local_38, &local_28);
            v13 = local_28;
            goto L_b5;
        default:
            __unreachable();
        }
    }
    v3 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    v14 = this->f0xfd0_32;
    v15 = this->f0xfd4_32;
    v16 = this->f0xfd8_32;
    v7 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v9 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
L_b4:
    v17 = *(uint128_t *)(v3 + 112);
    v18 = v_fmuladd32x4(v9, *(uint128_u *)(v3 + 96), v_fmuladd32x4(v8, *(uint128_u *)(v3 + 80), v_fmuladd32x4(v7, *(uint128_u *)(v3 + 64), v17)));
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_shuffle32x4(v18, v17, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
L_b5:
    local_48 = v13;
    v25 = sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_48, 1);
    return v25;
}
