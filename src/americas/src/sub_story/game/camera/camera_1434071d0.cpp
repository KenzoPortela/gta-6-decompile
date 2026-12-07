#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434071d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"

void sub_1434071d0(void *a1, struct s_1434071d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v8, v21;
    struct s_1434071d0_33 *v3;
    uint32_t v4;
    struct s_1434071d0_35 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint8_t local_f8[48];
    uint8_t local_b8[64];
    uint8_t local_78[16];

    v1 = (uint64_t)a3 * 176 + (uint64_t)a1;
    v2 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), a3 + 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, (uint8_t)v2, a3);
    *(ptr_u *)local_78 = (void *)&g_14669bc60;
    v3 = ((struct s_1434071d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_78[8] + 0x3b30)));
    v4 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_78))) << 2));
    v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v3->f0x10_64 + 128))), v4);
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_78[8]));
    if ((uint32_t)v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = VCALL(v6, 30)(v6, (uint32_t)v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_f8);
        v7 = *(uint128_t *)&local_f8[16];
    }
    VCALL(v6, 17)(v6, local_f8);
    v9 = *(uint128_t *)&local_f8[16];
    v10 = v_fmul32x4(v7, v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v6, 17)(v6, local_b8);
    v11 = *(uint128_t *)&local_b8[48];
    v12 = (uint32_t)v10;
    v13 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v13, *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_b8, v11)));
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    v17 = v_shuffle32x4(v15, v11, 0, 1, 2, 7);
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v17));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)(v1 + 16) = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    if ((uint32_t)v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v20 = 0;
    } else {
        v21 = VCALL(v6, 30)(v6, (uint32_t)v5, v13, v11);
        VCALL(v6, 33)(v6, (uint32_t)v21, local_f8);
        v20 = *(uint128_t *)&local_f8[16];
    }
    VCALL(v6, 17)(v6, local_f8);
    v22 = *(uint128_t *)&local_f8[16];
    v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v22, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
    VCALL(v6, 17)(v6, local_b8);
    v24 = *(uint128_t *)&local_b8[48];
    v25 = (uint32_t)v23;
    v26 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_b8, v24)));
    v27 = v_shuffle32x4(v26, v24, 0, 1, 2, 7);
    v28 = v_fround_rtz32x4(v_fmul32x4(v16, v27));
    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v28, u128(0xc2000000c2000000, 0xc2000000c2000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v24), 0, 1, 2, 7);
    *(uint128_t *)(v1 + 32) = 0;
    return;
}
