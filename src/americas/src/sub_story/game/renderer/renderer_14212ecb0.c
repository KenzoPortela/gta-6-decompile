#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212ecb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_14212ecb0(struct s_14212ecb0_0 *a1, struct s_14212ecb0_1 *a2)
{
    struct s_14212ecb0_32 *v1, *v4, *v36;
    uint64_t v2, v6, v34, v35, v39;
    uint32_t v3, v37;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56;
    void *v19, *v33;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (struct s_14212ecb0_32 *)a1->f0x8_64;
    v2 = sub_144f62e80(*(uint64_u *)(v1->f0x3b30_64 + 8));
    v3 = *(uint32_u *)(v2 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2) + 92);
    v4 = (struct s_14212ecb0_32 *)a1->f0x8_64;
    if (v3 == (uint32_t)sub_144e05fa0(v4->f0x8_64)) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_108);
        v5 = *(uint128_t *)&local_108[16];
    }
    VCALL(v4, 17)(v4, local_108);
    v7 = *(uint128_t *)&local_108[16];
    v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    VCALL(v4, 17)(v4, local_c8);
    v9 = *(uint128_t *)&local_c8[48];
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_c8, v9)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v14 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v13, v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = (void *)a2 + 32;
    *(uint128_t *)v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
    v20 = *(uint128_t *)((void *)a2 + 96);
    VCALL(v1, 17)(v1, local_108, v15, v9);
    v21 = *(uint128_t *)&local_108[16];
    v22 = *(uint128_t *)&local_108[32];
    v23 = *(uint128_t *)&local_108[48];
    v24 = v_fmul32x4(v20, v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v21, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v25 = (uint32_t)v24;
    v26 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_108, v23)));
    v27 = v_shuffle32x4(v26, v23, 0, 1, 2, 7);
    v28 = v_fround_rtz32x4(v_fmul32x4(v27, v13));
    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23), 0, 1, 2, 7);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
    v33 = (void *)a2 + 48;
    *(uint128_t *)v33 = v32;
    if (__builtin_expect(!!(a2->f0xdc_8 != 0), 0)) {
        v34 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8));
        v35 = VCALL(a1, 1)(a1);
        v36 = (struct s_14212ecb0_32 *)a1->f0x8_64;
        v37 = *(uint32_u *)(v34 + ((int64_t)(int32_t)v35 << 2) + 108);
        if (__builtin_expect(!!(v37 == (uint32_t)sub_144e05fa0(v36->f0x8_64)), 0)) {
            v38 = 0;
        } else {
            v39 = VCALL(v36, 30)(v36, v37);
            VCALL(v36, 33)(v36, (uint32_t)v39, local_108);
            v38 = *(uint128_t *)&local_108[16];
        }
        VCALL(v36, 17)(v36, local_108);
        v40 = *(uint128_t *)&local_108[16];
        v41 = v_fmul32x4(v38, v_fadd32x4(v_shuffle32x4(v40, v_shuffle32x4(v40, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v36, 17)(v36, local_c8);
        v42 = *(uint128_t *)&local_c8[48];
        v43 = (uint32_t)v41;
        v44 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_c8, v42)));
        v45 = v_shuffle32x4(v44, v42, 0, 1, 2, 7);
        v46 = v_fround_rtz32x4(v_fmul32x4(v45, v13));
        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v48 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v46, u128(0xc2000000c2000000, 0xc2000000c2000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42), 0, 1, 2, 7);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
        *(uint128_t *)v19 = v50;
        v32 = v_fadd32x4(v50, *(uint128_u *)((void *)a2 + 16));
    } else {
        v50 = *(uint128_t *)v19;
    }
    v51 = v_fsub32x4(v32, v50);
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55);
    *(uint128_t *)v33 = v_fadd32x4(v_fcmp_olt32x4(0, v54) & v_fmul32x4(v51, v_fadd32x4(v56, v56)), v50);
    return;
}
