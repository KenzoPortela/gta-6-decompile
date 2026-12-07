#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442378c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/weapons/weapons_14089cc30.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed6d0.h"

void sub_1442378c0(struct class_1465be1f0 *a1)
{
    float v1, v2;
    struct s_1442378c0_32 *v3;
    uint64_t v4, v6;
    struct s_140066b50_0 *v5;
    struct s_1442378c0_33 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0xc0_64 = 0x3f8000003f800000;
    a1->f0xd0_32 = 0;
    sub_14037fea0(sub_1405cb220(a1->f0x58_64 + 408) + 624);
    *(uint128_t *)&a1->f0xc0_32 = local_58;
    v1 = a1->f0xc0_f32;
    if (v1 > 1e-6f) {
        a1->f0xc0_f32 = *(float_u *)(a1->f0x48_64 + 112) / v1;
    }
    v2 = a1->f0xc4_f32;
    if (v2 > 1e-6f) {
        a1->f0xc4_f32 = *(float_u *)(a1->f0x48_64 + 112) / v2;
    }
    v3 = (struct s_1442378c0_32 *)sub_14520d610();
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
    if ((uint8_t)sub_140e195d0(v3, v5, &local_58) == 0) {
        return;
    }
    if ((uint8_t)sub_140066b50(v5, 0x85f13c30) != 0) {
        v6 = sub_140e18590(v3, 0);
        v7 = (struct s_1442378c0_33 *)sub_1458ed6d0();
        if ((uint8_t)v6 == 0 && (int8_t)v7->f0x34_8 >= 0) {
            sub_14089cc30(&local_48);
            v8 = local_48;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v15, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v14, 0x3f800000)));
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v15));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            v23 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v25 = v_fmuladd32x4(v_fneg32x4(v24), v15, v_fmul32x4(v23, v14));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
            v31 = *(uint128_t *)((void *)v3 + 112);
            v32 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v24));
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_shuffle32x4(v_fmul32x4(v32, local_58), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_shuffle32x4(v_fmul32x4(v32, v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31)), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            a1->f0xd0_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        }
    }
    return;
}
