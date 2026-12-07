#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c96e70.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/script/script_141b45d00.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/physics/physics_144c96cf0.h"

int32_t class_14670c180::vf53(void *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    float v1;
    uint128_t v2, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v3;
    uint8_t v4;
    bool v8;
    uint8_t local_108[64];
    uint8_t local_c8[48];
    uint8_t local_98[48];

    v1 = as_f32(a5);
    ((int32_t (*)(FD_ANYARGS))sub_141b45d00)(this, v1,   &v2);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    v3 = sub_140ac3850(((struct s_140ac3850_0 *)(this->f0x8_64 + 288)), v2, local_98);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a6;
    sub_144c62ba0(((struct class_1466feb10 *)(this)), local_108, 0);
    v5 = *(uint128_t *)&local_98[16];
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)a2 = v7;
    v8 = v4 != 0;
    if (!v8) {
        v9 = *(uint128_t *)&local_108[48];
        v10 = (uint32_t)v7;
        v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_108, v9)));
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
    if (a4 == 0) {
        return v3;
    }
    sub_141b45d00(((struct class_146707380 *)(this)), v1 + 0.01f);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[12] = 0x3f800000;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[40] = 0x3f8000003f800000;
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v18 = 0;
        *(uint128_t *)a3 = v18;
        return v3;
    }
    if ((uint8_t)sub_140ac3850(((struct s_140ac3850_0 *)(this->f0x8_64 + 288)), v2, local_c8) == 0) {
        v18 = 0;
    } else {
        v19 = *(uint128_t *)&local_c8[16];
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        if (!v8) {
            v22 = *(uint128_t *)&local_108[48];
            v23 = (uint32_t)v21;
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_108, v22)));
            v26 = v_shuffle32x4(v25, v22, 0, 1, 2, 7);
            v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v26));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v29 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v22), 0, 1, 2, 7);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        }
        v31 = (uint32_t)v2;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = rcpps(v32);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v_fsub32x4(*(uint128_t *)a2, v21));
    }
    *(uint128_t *)a3 = v18;
    return v3;
}
