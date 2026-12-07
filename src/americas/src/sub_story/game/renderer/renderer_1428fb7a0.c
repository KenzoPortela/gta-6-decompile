#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fb7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c384a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145ebdc80.h"

void sub_1428fb7a0(struct s_1428fb7a0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v2, v4, v6, v12, v13, v14, v15, v16, v17, v18, v20, v22, v32, v33, v34, v38, v40, v41, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v109;
    uint128_t v3, v5, v19, v21, v23, v24, v30, v31, v35, v36, v37, v39, v42, v104, v108;
    v256_t v7, v8, v9, v10, v11, v105, v106, v107, v110;
    uint32_t v25, v28, v29;
    void *v26;
    int32_t v27;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1b8[16];

    v1 = as_f32(a5);
    *(v256_u *)&a1->f0x50_32 = *(v256_u *)&g_147b95ba0;
    *(v256_u *)&a1->f0x40_32 = *(v256_u *)&g_147b95b90;
    *(v256_u *)&a1->f0x20_64 = *(v256_u *)&g_147b95b70;
    *(v256_u *)a1 = *(v256_u *)&g_147b95b50;
    a1->f0x60_32 = (uint32_t)sub_145ebdc80(a3);
    a1->f0x64_32 = a4;
    a1->f0x50_32 = (uint32_t)sub_145ebdc80(a2);
    v2 = a1->f0x5c_f32 * v1;
    a1->f0x5c_f32 = v2;
    v3 = log10f(*(uint32_u *)&g_147b95bac);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)as_u128(log10f(*(uint32_u *)&g_147b95ba4)));
    v5 = log10f(v2);
    v6 = as_f32((uint32_t)as_u128(log10f(a1->f0x54_32)));
    v7 = v_shuffle32x8(zext256_32(as_u32(v6)), zext256_32(as_u32(v6)), 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = zext256_32(as_u32(as_f32((uint32_t)v5) - v6));
    v9 = v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = zext256_32(as_u32(1.0f / v4));
    v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)a1 = v_fmuladd32x8(v11, v_fmul32x8(v9, v_fsub32x8(*(v256_u *)a1, v7)), v7);
    a1->f0x20_64 = v_fmuladd32x4(v_fmul32x4(trunc128_256(v9), v_fsub32x4((uint128_t)a1->f0x20_64, trunc128_256(v7))), trunc128_256(v11), trunc128_256(v7));
    v12 = as_f32((uint32_t)as_u128(log10f(*(uint32_u *)&g_147b95bb4))) - as_f32((uint32_t)v3);
    v13 = as_f32((uint32_t)as_u128(log10f(a4))) - as_f32((uint32_t)v5);
    v14 = 1.0f / v12;
    a1->f0x28_f32 = f32_fma(v14, v13 * (a1->f0x28_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x2c_f32 = f32_fma(v14, v13 * (a1->f0x2c_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x30_f32 = f32_fma(v14, v13 * (a1->f0x30_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x34_f32 = f32_fma(v14, v13 * (a1->f0x34_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x38_f32 = f32_fma(v14, v13 * (a1->f0x38_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x3c_f32 = f32_fma(v14, v13 * (a1->f0x3c_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x40_f32 = f32_fma(v14, v13 * (a1->f0x40_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x44_f32 = f32_fma(v14, v13 * (a1->f0x44_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    a1->f0x48_f32 = f32_fma(v14, v13 * (a1->f0x48_f32 - as_f32((uint32_t)v3)), as_f32((uint32_t)v5));
    v15 = a1->f0x4c_f32;
    a1->f0x4c_f32 = f32_fma(v14, v13 * (v15 - as_f32((uint32_t)as_u128(log10f(*(uint32_u *)&g_147b95bac)))), as_f32((uint32_t)v5));
    if (*(int32_u *)&g_147b95cc4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b95cc4);
        if (*(uint32_u *)&g_147b95cc4 == -1) {
            *(v256_t *)&g_147b95ca0 = *(v256_t *)&g_146163940;
            *(uint32_u *)&g_147b95cc0 = 0;
            sub_1455db934(&g_147b95cc4);
        }
    }
    v16 = a1->f0x1c_f32;
    v17 = a1->f0x28_f32;
    v18 = *(float_u *)&g_147b95cb8;
    v19 = a1->f0x20_64;
    v20 = *(float_u *)&g_147b95cac;
    v21 = *(uint64_u *)&g_147b95cb0;
    v22 = *(float_u *)&g_147b95ca0;
    v23 = a1->f0x2c_64;
    v24 = *(uint64_u *)&g_147b95ca4;
    v25 = a1->f0x58_32;
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    v27 = *(uint32_u *)&g_147b95d04;
    *(uint64_u *)local_1b8 = *(uint64_u *)&g_147b95cbc;
    *(uint64_u *)&local_1b8[8] = 0;
    v28 = a1->f0x50_32;
    local_1ec = v28;
    v29 = a1->f0x60_32;
    if (v27 > *(int32_u *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        local_1f0 = v29;
        sub_1455db8cc(&g_147b95d04);
        if (*(uint32_u *)&g_147b95d04 == -1) {
            *(v256_t *)&g_147b95ce0 = *(v256_t *)&g_146163960;
            *(uint32_u *)&g_147b95d00 = 0x3f800000;
            sub_1455db934(&g_147b95d04);
        }
    }
    v30 = v_fmul32x4(v21, v23);
    v31 = v_fmul32x4(v23, v24);
    v32 = f32_fma(v17, v22, as_f32((uint32_t)v31)) + as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
    v33 = v32 + v32;
    v34 = f32_fma(f32_fma(v20, v17, as_f32((uint32_t)v30)) + as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) + v33, 7.0f, v33);
    v35 = log10f(v29);
    v36 = log10f(v25);
    v37 = v_fmul32x4(v21, v19);
    v38 = (as_f32((uint32_t)v35) - as_f32((uint32_t)v36)) * (f32_fma(v16, v20, as_f32((uint32_t)v37)) + as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)));
    v39 = log10f(v28);
    v40 = *(float_u *)&g_147b95ca0;
    v41 = *(float_u *)&g_147b95ca4;
    v42 = v_fmul32x4(v19, *(uint128_u *)local_1b8);
    v43 = *(float_u *)&g_147b95cec;
    v44 = *(float_u *)&g_147b95cf0;
    v45 = *(float_u *)&g_147b95cfc;
    v46 = *(float_u *)&g_147b95cf4;
    v47 = *(float_u *)&g_147b95d00;
    v48 = *(float_u *)&g_147b95cbc;
    v49 = v40 + v40;
    v50 = v41 + v41;
    v51 = *(float_u *)&g_147b95cf8;
    *(float_u *)local_1b8 = v49;
    v52 = *(float_u *)&g_147b95cb8;
    v53 = v38 / (as_f32((uint32_t)v36) - as_f32((uint32_t)v39));
    v54 = f32_fma(v16, v18, as_f32((uint32_t)v42)) + as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
    v55 = *(float_u *)&g_147b95cb4;
    v56 = f32_fma(v34 + v53, 0.125f, -v53) * 0.5f;
    v57 = *(float_u *)&g_147b95cb0;
    v58 = f32_fma(v46, v54, f32_fma(v44, v53, v43 * v56));
    v59 = f32_fma(v47, v54, f32_fma(v45, v53, v51 * v56));
    v60 = *(float_u *)&g_147b95cac;
    v61 = a1->f0x34_f32;
    v62 = f32_fma(v55, v61, f32_fma(v57, v59, v60 * v58));
    v63 = *(float_u *)&g_147b95cc0;
    v64 = *(float_u *)&g_147b95ca8;
    v65 = f32_fma(v63, v61, f32_fma(v48, v59, v52 * v58));
    v66 = v64 + v64;
    v67 = f32_fma(f32_fma(v66, v61, f32_fma(v50, v59, f32_fma(v49, v58, v62))), 0.25f, -v62) * 0.5f;
    v68 = f32_fma(v67, v51, f32_fma(v62, v45, v47 * v65));
    v69 = f32_fma(v67, v43, f32_fma(v62, v44, v46 * v65));
    v70 = a1->f0x38_f32;
    v71 = f32_fma(v63, v70, f32_fma(v48, v68, v52 * v69));
    v72 = f32_fma(v55, v70, f32_fma(v57, v68, v60 * v69));
    v73 = f32_fma(f32_fma(v66, v70, f32_fma(v50, v68, f32_fma(v69, *(float_u *)local_1b8, v72))), 0.375f, -v72) * 0.5f;
    v74 = f32_fma(v73, v51, f32_fma(v72, v45, v71 * v47));
    v75 = a1->f0x3c_f32;
    v76 = *(float_u *)local_1b8;
    v77 = f32_fma(v73, v43, f32_fma(v72, v44, v71 * v46));
    v78 = f32_fma(v55, v75, f32_fma(v74, v57, v60 * v77));
    v79 = f32_fma(v63, v75, f32_fma(v48, v74, v52 * v77));
    v80 = f32_fma(0.5f, f32_fma(v66, v75, f32_fma(v50, v74, f32_fma(v76, v77, v78))), -v78) * 0.5f;
    v81 = f32_fma(v80, v51, f32_fma(v78, v45, v79 * v47));
    v82 = f32_fma(v80, v43, f32_fma(v78, v44, v79 * v46));
    v83 = a1->f0x40_f32;
    v84 = f32_fma(v55, v83, f32_fma(v57, v81, v82 * v60));
    v85 = f32_fma(v63, v83, f32_fma(v81, v48, v52 * v82));
    v86 = f32_fma(f32_fma(v66, v83, f32_fma(v81, v50, f32_fma(v76, v82, v84))), 0.625f, -v84) * 0.5f;
    v87 = f32_fma(v86, v43, f32_fma(v84, v44, v85 * v46));
    v88 = f32_fma(v86, v51, f32_fma(v84, v45, v85 * v47));
    v89 = a1->f0x44_f32;
    v90 = f32_fma(v55, v89, f32_fma(v57, v88, v60 * v87));
    v91 = f32_fma(v63, v89, f32_fma(v48, v88, v52 * v87));
    v92 = f32_fma(f32_fma(v89, v66, f32_fma(v50, v88, f32_fma(v76, v87, v90))), 0.75f, -v90) * 0.5f;
    v93 = f32_fma(v92, v43, f32_fma(v90, v44, v91 * v46));
    v94 = f32_fma(v92, v51, f32_fma(v90, v45, v91 * v47));
    v95 = a1->f0x48_f32;
    v96 = f32_fma(v63, v95, f32_fma(v48, v94, v52 * v93));
    v97 = f32_fma(v55, v95, f32_fma(v57, v94, v60 * v93));
    v98 = f32_fma(f32_fma(v66, v95, f32_fma(v50, v94, f32_fma(v93, *(float_u *)local_1b8, v97))), 0.875f, -v97) * 0.5f;
    v99 = f32_fma(v98, v51, f32_fma(v97, v45, v96 * v47));
    v100 = f32_fma(v98, v43, f32_fma(v97, v44, v46 * v96));
    v101 = a1->f0x4c_f32;
    v102 = f32_fma(v101, v55, f32_fma(v99, v57, v100 * v60));
    v103 = f32_fma(v101, v63, f32_fma(v99, v48, v100 * v52));
    v104 = *(uint32_u *)&g_147b95ce0;
    v105 = zext256_64(*(uint64_u *)&g_147b95ce4);
    v106 = v_shuffle64x4(v105, v105, 0, 0, 0, 0);
    v107 = zext256_128(v_shuffle32x4(insert128(v104, trunc64_256(v106), 64, 64), trunc128_256(v106), 0, 2, 5, 4));
    v108 = v_shuffle32x4(v_shuffle32x4(trunc128_256(v106), trunc128_256(v106), 1, 1, 3, 3), v104, 0, 4, 2, 3);
    v109 = f32_fma(v66, v101, f32_fma(v99, v50, v100 * *(float_u *)local_1b8)) * 0.5f;
    v110 = zext256_128(v_shuffle32x4(v108, v108, 0, 1, 5, 5));
    *(v256_u *)&a1->f0x28_32 = v_fmuladd32x8(v_shuffle64x4(v110, v110, 0, 1, 1, 1), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v92), 0, 4, 2, 3), (uint128_t)as_u32(v98), 0, 1, 4, 3), (uint128_t)as_u32(v109), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v67), 0, 4, 2, 3), (uint128_t)as_u32(v73), 0, 1, 4, 3), (uint128_t)as_u32(v80), 0, 1, 2, 4)), v_fmuladd32x8(v_shuffle64x4(v107, v107, 0, 1, 1, 1), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v90), 0, 4, 2, 3), (uint128_t)as_u32(v96), 0, 1, 4, 3), (uint128_t)as_u32(v102), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v62), 0, 4, 2, 3), (uint128_t)as_u32(v71), 0, 1, 4, 3), (uint128_t)as_u32(v78), 0, 1, 2, 4)), v_fmul32x8(v106, concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v91), 0, 4, 2, 3), (uint128_t)as_u32(v97), 0, 1, 4, 3), (uint128_t)as_u32(v103), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v65), 0, 4, 2, 3), (uint128_t)as_u32(v72), 0, 1, 4, 3), (uint128_t)as_u32(v79), 0, 1, 2, 4)))));
    a1->f0x48_f32 = f32_fma(v109, v43, f32_fma(v102, v44, v46 * v103));
    a1->f0x4c_f32 = f32_fma(v109, v51, f32_fma(v102, v45, v103 * v47));
    return;
}
