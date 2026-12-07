#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412e150.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/physics/physics_14210f780.h"

int8_t sub_14412e150(struct class_1465a9710 *a1, struct s_14210f780_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v43, v44, v45, v46, v47,
        v50, v52, v53, v54, v57, v59, v60, v61, v65, v66, v67, v71, v72, v73, v74, v77, v78;
    uint8_t v8, v76;
    float v36, v37, v38, v39, v40, v41, v48, v49, v55, v56, v62, v63, v68, v69, v75;
    void *v42, *v51, *v58, *v64, *v70;
    uint8_t local_128[96];

    sub_14210f780(a2, local_128, 0x100003f800000);
    v1 = *(uint128_t *)local_128;
    *(uint128_t *)&local_128[48] = v1;
    sub_14210f780(a2, local_128, 0x1000000000000);
    v2 = *(uint128_t *)local_128;
    *(uint128_t *)&local_128[64] = v2;
    sub_14210f780(a2, local_128, 0x100003f000000);
    v3 = *(uint128_t *)local_128;
    sub_14210f780(a2, local_128, 0x100003e800000);
    v4 = *(uint128_t *)local_128;
    *(uint128_t *)&local_128[80] = v4;
    sub_14210f780(a2, local_128, 0x100003f400000);
    v5 = v_fsub32x4(v1, v3);
    v6 = v_fsub32x4(v2, v3);
    v7 = v_fsub32x4(v4, v3);
    v8 = 1;
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v13, v11);
    *(uint128_t *)&local_128[32] = v14;
    v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v20 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v21 = v_fmul32x4(v19, v17) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    *(uint128_t *)&local_128[16] = v21;
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = *(uint128_t *)local_128;
    a1->f0x1b0_32 = v14;
    a1->f0x1d0_32 = v21;
    v26 = *(uint128_t *)&local_128[48];
    v27 = v_fsub32x4(v25, v3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v19, v_fmul32x4(v27, v6)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v13, v_fmul32x4(v7, v5))), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v38 = f32_max_x86(f32_fma(v36, v36, -0.5f), 0.0f);
    v39 = f32_max_x86(f32_fma(v37, v37, -0.5f), 0.0f);
    v40 = v38 + v38;
    v41 = v39 + v39;
    a1->f0x1f8_f32 = v41;
    a1->f0x218_f32 = v40;
    v42 = (void *)a1 + 416;
    v43 = *(uint32_u *)&g_14abbef54;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fmul32x4(v44, v_fsub32x4(v26, *(uint128_u *)v42));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    a1->f0x1b4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48);
    *(uint128_t *)v42 = v26;
    v50 = *(uint128_t *)&local_128[64];
    v51 = (void *)a1 + 448;
    v52 = v_fmul32x4(v44, v_fsub32x4(v50, *(uint128_u *)v51));
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v56 = as_f32(rsqrtss(as_u32(v55)));
    a1->f0x1d4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(-0.5f, v56 * v56 * v55, 0.5f), v56, v56) * v55);
    *(uint128_t *)v51 = v50;
    v57 = *(uint128_t *)&local_128[80];
    v58 = (void *)a1 + 480;
    v59 = v_fmul32x4(v44, v_fsub32x4(v57, *(uint128_u *)v58));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
    v63 = as_f32(rsqrtss(as_u32(v62)));
    a1->f0x1f4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * v62, 0.5f), v63, v63) * v62);
    *(uint128_t *)v58 = v57;
    v64 = (void *)a1 + 512;
    v65 = v_fmul32x4(v44, v_fsub32x4(v25, *(uint128_u *)v64));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
    v69 = as_f32(rsqrtss(as_u32(v68)));
    a1->f0x214_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(-0.5f, v69 * v69 * v68, 0.5f), v69, v69) * v68);
    *(uint128_t *)v64 = v25;
    v70 = (void *)a1 + 544;
    v71 = v_fmul32x4(v44, v_fsub32x4(v3, *(uint128_u *)v70));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32(rsqrtss((uint32_t)v74));
    a1->f0x234_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v74)), 0, 32) & insert128(v74, as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * as_f32((uint32_t)v74), 0.5f), v75, v75) * as_f32((uint32_t)v74)), 0, 32);
    *(uint128_t *)v70 = v3;
    if (a1->f0x241_8 != 0) {
        v76 = 1;
    } else {
        v76 = 0.5f > f32_min_x86(v41, v40);
    }
    a1->f0x241_8 = v76;
    if (a1->f0x242_8 == 0) {
        v77 = *(uint128_t *)&local_128[32];
        v78 = *(uint128_t *)&local_128[16];
        v8 = 2.0f > as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < as_f32((uint32_t)v77)), 0, 32), v77, v78));
    }
    a1->f0x242_8 = v8;
    return v8;
}
