#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25870.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/camera/camera_141c95580.h"
#include "americas/src/sub_story/game/scene/scene_144a25c20.h"

void sub_144a25870(struct s_144a25870_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v19;
    int64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47;
    uint64_t v18, v30, v39;
    uint32_t v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a7;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a4;
    ((void (*)(FD_ANYARGS))sub_144a25c20)(*(uint32_u *)(a1->f0x10_64 + 16), v4, a5, a2,   &v5);
    v6 = *(uint128_t *)v3;
    v7 = *(uint128_t *)v2;
    local_a8 = v_sub16x8(v7, v6);
    v8 = v_shuffle32x4(v_fsub32x4(v7, v6), local_a8, 0, 1, 2, 7);
    v9 = *(uint128_t *)v1;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    if (!(0.999999f > as_f32((uint32_t)v5))) {
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = *(uint128_t *)a1;
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13), v_fmuladd32x4(v11, v9, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v6)));
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
        v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
        *(uint32_u *)(a2 + (v4 << 2)) = 0;
        v19 = (void *)a1 + 164;
    } else {
        v20 = v_fmul32x4(v11, v9);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) == 0) {
            return;
        }
        v23 = a1->f0xa4_32;
        if (v23 == 0) {
            if (a3 == 0) {
                v24 = (uint32_t)v5;
                v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v26 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
            } else {
                v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
                v29 = v_fround_rtz32x4(v_fmul32x4(v27, 0));
                v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                local_98 = v_shuffle32x4(v_fmul32x4(v29, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v30 << 64) | v30, 0, 1, -1, 4);
                sub_141c95580(a1->f0x18_64, &local_98);
                v31 = local_98;
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v31);
                v35 = (uint32_t)v5;
                v26 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v20 = v_fmuladd32x4(v_fmul32x4(v9, v26), v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v7), v34), v34);
            }
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fmuladd32x4(v20, v26, v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v6));
            v38 = v_fround_rtz32x4(v_fmul32x4(v27, v37));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v38, u128(0xc2000000c2000000, 0xc2000000c2000000), v37), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        } else {
            v41 = (uint32_t)v5;
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = *(uint128_t *)a1;
            local_b8 = v43;
            v44 = v_shuffle32x4(v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v6)))), local_b8, 0, 1, 2, 7);
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v44));
            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v40 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v44), 0, 1, 2, 7);
        }
        v19 = (void *)a6;
        *(uint128_t *)a1 = v40;
        a1->f0xa4_32 = v23 + 1;
    }
    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
    return;
}
