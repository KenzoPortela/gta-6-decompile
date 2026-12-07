#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

void sub_141ff8b60(struct s_141ff8b60_0 *a1, uint8_t a2)
{
    struct s_141ff8b60_32 *v1;
    uint32_t v2, v4;
    struct s_141ff8b60_33 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t local_e8[32];
    uint8_t local_c8[48];

    v1 = (struct s_141ff8b60_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f2a400(v2, v1->f0xe8_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144ec4150(v2) != 0) {
        return;
    }
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_c8[40] = 0xffff;
    v3 = (struct s_141ff8b60_33 *)a1->f0x10_64;
    v4 = *(uint128_t *)((void *)v3 + 96);
    v5 = *(uint128_t *)((void *)v3 + 112);
    if (v3->f0xf0_8 != 1) {
        v6 = *(uint128_t *)((void *)v1 + 64);
        v7 = *(uint128_t *)((void *)v1 + 80);
        v8 = *(uint128_t *)((void *)v1 + 96);
        v9 = *(uint128_t *)((void *)v1 + 112);
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        if (a2 == 0) {
            v11 = (uint32_t)v5;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        } else {
            v13 = v4;
            v12 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        }
        v14 = v_fmuladd32x4(v8, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v7, v_fmuladd32x4(v12, v6, v9)));
        v15 = v_shuffle32x4(v14, v9, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v15));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = u128(0x4080000040800000, 0x4080000040800000);
        v21 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    } else {
        v22 = *(uint128_t *)((void *)v1 + 64);
        v23 = *(uint128_t *)((void *)v1 + 96);
        v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v25 = v_shuffle32x4(v5, v5, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v26 = *(uint128_t *)((void *)v1 + 80);
        v27 = *(uint128_t *)((void *)v1 + 112);
        if (a2 == 0) {
            v28 = (uint32_t)v5;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        } else {
            v30 = v4;
            v29 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        }
        v31 = v_fmuladd32x4(v23, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmuladd32x4(v25, v26, v_fmuladd32x4(v29, v22, v27)));
        v32 = v_shuffle32x4(v31, v27, 0, 1, 2, 7);
        v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v32));
        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = u128(0xc0800000c0800000, 0xc0800000c0800000);
        v21 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    }
    v37 = v_fmuladd32x4(v20, *(uint128_u *)((void *)v3 + 128), v21);
    *(uint128_t *)local_e8 = v21;
    *(uint128_t *)&local_e8[16] = v37;
    if ((uint32_t)sub_1412952e0(local_e8, local_c8, v1->f0x38_64, 4, 0) == 0 || !(0.7f > *(float_u *)&local_c8[24])) {
        return;
    }
    sub_14505a930(sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156)), 6, 1);
    return;
}
