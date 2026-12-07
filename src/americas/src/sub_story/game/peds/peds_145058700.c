#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"

void sub_145058700(void *a1, void *a2, struct s_145058700_2 *a3, float a4)
{
    struct s_145058700_32 *v1, *v55;
    uint128_t v2, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v51, v52, v53, v54, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91;
    void *v3, *v5;
    float v7, v11, v15, v50, v59, v67;
    uint8_t v20;
    uint64_t v92;
    uint8_t local_128[32];
    uint8_t local_108[48];

    v1 = (struct s_145058700_32 *)a3->f0x8_64;
    v2 = *(uint128_t *)a2;
    v3 = a2 + 16;
    v4 = *(uint128_t *)v3;
    v5 = a2 + 32;
    v6 = *(uint128_t *)v5;
    v7 = a3->f0x40_f32 + v1->f0x20_f32;
    *(uint128_t *)&local_128[16] = v2;
    *(uint128_t *)local_128 = v2;
    sub_145058cd0(local_108, local_128, 0.017453292f * v7);
    v8 = *(uint128_t *)local_108;
    v9 = *(uint128_t *)&local_108[16];
    v10 = *(uint128_t *)&local_108[32];
    v11 = a3->f0x44_f32 + v1->f0x24_f32;
    *(uint128_t *)local_128 = v4;
    sub_145058cd0(local_108, local_128, 0.017453292f * v11);
    v12 = *(uint128_t *)local_108;
    v13 = *(uint128_t *)&local_108[16];
    v14 = *(uint128_t *)&local_108[32];
    v15 = a3->f0x48_f32 + v1->f0x28_f32;
    *(uint128_t *)local_128 = v6;
    sub_145058cd0(local_108, local_128, 0.017453292f * v15);
    v16 = *(uint128_t *)local_108;
    v17 = *(uint128_t *)&local_108[16];
    v18 = *(uint128_t *)&local_108[32];
    v19 = *(uint128_t *)v1;
    v20 = a3->f0x64_8;
    if ((!(1.0f > a4) || v20 != 0) && v20 != 0) {
        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) * f32_max_x86(1.0f - a4, 0.0f)), 0, 32);
    }
    v21 = (uint32_t)v6;
    v22 = v_fadd32x4(v19, *(uint128_u *)((void *)a3 + 48));
    v23 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v24 = (uint32_t)v23;
    v25 = v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v26 = (uint32_t)v25;
    v27 = (uint32_t)v4;
    v28 = v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v29 = v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v8, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v30 = (uint32_t)v29;
    v31 = v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v34 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v28);
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v39, v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    v47 = (uint32_t)v22;
    v48 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v40));
    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v50 = 0.017453292f * v1->f0x10_f32;
    *(uint128_t *)local_128 = *(uint128_t *)&local_128[16];
    sub_145058cd0(local_108, local_128, v50);
    v51 = *(uint128_t *)local_108;
    v52 = *(uint128_t *)&local_108[16];
    v53 = (uint32_t)v48;
    v54 = *(uint128_t *)&local_108[32];
    v55 = (struct s_145058700_32 *)a3->f0x8_64;
    v56 = (uint32_t)v38;
    v57 = v_fmuladd32x4(v54, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51)));
    v58 = v_fmuladd32x4(v54, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    v59 = 0.017453292f * v55->f0x14_f32;
    *(uint128_t *)local_128 = *(uint128_t *)v3;
    sub_145058cd0(local_108, local_128, v59);
    v60 = *(uint128_t *)local_108;
    v61 = *(uint128_t *)&local_108[16];
    v62 = (uint32_t)v57;
    v63 = *(uint128_t *)&local_108[32];
    v64 = (uint32_t)v58;
    v65 = v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
    v66 = v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    v67 = 0.017453292f * v55->f0x18_f32;
    *(uint128_t *)local_128 = *(uint128_t *)v5;
    sub_145058cd0(local_108, local_128, v67);
    v68 = *(uint128_t *)local_108;
    v69 = *(uint128_t *)&local_108[16];
    v70 = (uint32_t)v65;
    v71 = *(uint128_t *)&local_108[32];
    v72 = (uint32_t)v66;
    v73 = *(uint128_t *)(a2 + 48);
    v74 = v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v76 = v_fmuladd32x4(v71, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    v77 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v38, 0, 0, 1, 2, 7), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, 0, 0, 1, 2, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0)))), v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v73));
    v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v76);
    v83 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v85 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_fmul32x4(v83, v_shuffle32x4(v74, v74, 1, 2, 4, 7)));
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
    *(uint128_t *)a1 = v90;
    v91 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v77));
    v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v92 << 64) | v92, 0, 1, 2, 4);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v84)), 0, 0, 1, 2, 7);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v82, 0, 0, 1, 2, 7);
    return;
}
