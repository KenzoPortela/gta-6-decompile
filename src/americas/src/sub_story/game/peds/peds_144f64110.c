#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f64110.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64560.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_144f64110(struct s_144f64110_0 *a1, struct s_144f64110_1 *a2, void *a3, struct s_144f64110_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    struct s_144f64110_32 *v1;
    float v2;
    uint32_t v3, v30;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v27, v28,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint64_t v5, v46, v48;
    void *v21, *v22, *v23, *v45, *v50;
    struct s_144f64110_33 *v24;
    uint8_t v26, v31, v52;
    uint16_t v47;
    struct s_144f64110_35 *v49, *v51;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_c8[64];

    v1 = (struct s_144f64110_32 *)a2->f0x0_64;
    v2 = as_f32(a9);
    v3 = a2->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(v1->f0x8_64)) {
        v4 = 0;
    } else {
        v5 = VCALL(v1, 30)(v1, v3);
        VCALL(v1, 33)(v1, (uint32_t)v5, local_108);
        v4 = *(uint128_t *)&local_108[16];
    }
    VCALL(v1, 17)(v1, local_108);
    v6 = *(uint128_t *)&local_108[16];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
    VCALL(v1, 17)(v1, local_c8);
    v8 = *(uint128_t *)&local_c8[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_c8, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v12, v13));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    v17 = *(uint128_t *)a3;
    local_128 = v_sub16x8(v17, v16);
    v18 = v_shuffle32x4(v_fsub32x4(v17, v16), local_128, 0, 1, 2, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    if (v2 >= as_f32((uint32_t)v20 & 0x7fffffff)) {
        v20 = v_shuffle32x4(v20, 0, 4, 1, 2, 3);
    }
    if (v2 >= as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3) & 0x7fffffff)) {
        v20 = v_shuffle32x4(v20, 0, 0, 5, 2, 3);
    }
    local_138 = v17;
    v21 = (void *)a8;
    v22 = (void *)a7;
    v23 = (void *)a6;
    v24 = (struct s_144f64110_33 *)a5;
    v25 = v_shuffle32x4(v_fsub32x4(v17, v20), local_138, 0, 1, 2, 7);
    v26 = a10;
    v27 = v_fround_rtz32x4(v_fmul32x4(v25, v12));
    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25), 0, 1, 2, 7);
    *(uint128_t *)a3 = v29;
    if (v26 != 0) {
        v30 = a1->f0xec_32;
        v31 = (a1->f0x120_8 & 0x20) >> 5;
        local_118 = *(uint128_t *)((void *)a1 + 272);
        sub_1400d08e0(a2, a3, &local_118, v31, v30);
        v29 = *(uint128_t *)a3;
    }
    v32 = v_fadd32x4(v29, *(uint128_u *)v23);
    local_148 = v29;
    v33 = v_shuffle32x4(v32, local_148, 0, 1, 2, 7);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v12));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_fadd32x4(v29, *(uint128_u *)v22);
    local_158 = v29;
    v37 = v_shuffle32x4(v36, local_158, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v39 = *(uint32_u *)v21;
    v40 = v_fround_rtz32x4(v_fmul32x4(v37, v12));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = (void *)sub_144febb80(v24);
    *(uint128_t *)local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v38);
    *(uint128_t *)local_c8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
    sub_1453159b0(v45, local_108, local_c8);
    v24->f0x618_64 = (uint64_t)a4;
    if (a4->f0x20_32 == 3) {
        sub_144e710b0(a4);
    }
    v46 = a4->f0x0_64;
    if (v46 == 0) {
        sub_144ec6720();
        v47 = a4->f0x1c_16;
        v48 = (uint32_t)v47 << 6;
        v49 = (struct s_144f64110_35 *)sub_144f97130(v48);
        if (v47 != 0 && v49 != NULL) {
            v50 = (void *)v49 + v48;
            v51 = v49;
            do {
                *(v256_u *)((void *)v51 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v51 = v256(0, 0, 0, 0);
                v51->f0x20_64 = 0xffffffff00000000;
                v51->f0x28_16 = 0xffff;
                v51 = (void *)v51 + 64;
            } while (v51 != v50);
        }
        a4->f0x0_64 = (uint64_t)v49;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v46 = a4->f0x0_64;
    }
    sub_144f65500(v24->f0x0_64, v46, a4->f0x1c_16, 0);
    v52 = a10;
    *(ptr_u *)(v24->f0x0_64 + 16) = a4;
    sub_144f64560(v24, v52);
    return;
}
