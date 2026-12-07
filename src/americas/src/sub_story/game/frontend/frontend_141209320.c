#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141209320.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140a59860.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t sub_141209320(struct s_141209320_0 *a1)
{
    struct s_141209320_32 *v1;
    struct s_141209320_33 *v2;
    struct s_141209320_34 *v3;
    uint64_t v4, v6, v11, v13;
    uint128_t v5, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_e8[64];

    v1 = (struct s_141209320_32 *)a1->f0x3b30_64;
    v2 = (struct s_141209320_33 *)v1->f0x0_64;
    v3 = (struct s_141209320_34 *)sub_141209310(v2->f0x68_64, v2->f0x78_8);
    v4 = sub_14001bd40(*(uint64_u *)(v1->f0x10_64 + 128), 0x8133de19);
    if ((uint32_t)v4 == (uint32_t)sub_144e05fa0(a1->f0x8_64)) {
        v5 = 0;
    } else {
        v6 = VCALL(a1, 30)(a1, (uint32_t)v4);
        VCALL(a1, 33)(a1, (uint32_t)v6, local_e8);
        v5 = *(uint128_t *)&local_e8[16];
    }
    VCALL(a1, 17)(a1, local_e8);
    v7 = *(uint128_t *)local_e8;
    v8 = *(uint128_t *)&local_e8[16];
    v9 = *(uint128_t *)&local_e8[32];
    v10 = *(uint128_t *)&local_e8[48];
    v11 = sub_14001bd40(*(uint64_u *)(*(uint64_u *)(a1->f0x3b30_64 + 16) + 128), 0x34c53e77);
    if ((uint32_t)v11 == (uint32_t)sub_144e05fa0(a1->f0x8_64)) {
        v12 = 0;
    } else {
        v13 = VCALL(a1, 30)(a1, (uint32_t)v11);
        VCALL(a1, 33)(a1, (uint32_t)v13, local_e8);
        v12 = *(uint128_t *)&local_e8[16];
    }
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    v16 = v_fmul32x4(v5, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6)));
    v17 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v18 = (uint32_t)v16;
    v19 = v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v8, v17, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7, v10)));
    v20 = v_shuffle32x4(v19, v10, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v15, v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    VCALL(a1, 17)(a1, local_e8, v17);
    v25 = *(uint128_t *)&local_e8[16];
    v26 = *(uint128_t *)&local_e8[32];
    v27 = *(uint128_t *)&local_e8[48];
    v28 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6)), v12);
    v29 = (uint32_t)v28;
    v30 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_e8, v27)));
    v31 = v_shuffle32x4(v30, v27, 0, 1, 2, 7);
    v32 = v_fround_rtz32x4(v_fmul32x4(v15, v31));
    v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v35, v35, 1, 3), v_fneg32x4(v34)));
    return v3->f0x18_f32 > as_f32((uint32_t)(v_shuffle64x2(v36, v36, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}
