#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14436a1c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14436a1c0(float a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a1);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a3 = v_shuffle32x4(a2, v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    *(uint64_u *)(((char *)(a3)) + 16) = 0;
    *(uint64_u *)(((char *)(a3)) + 24) = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 32) = (uint64_t)v_shuffle32x4(v2, a2, 0, 4, 2, 3) ^ 0x8000000080000000;
    *(uint64_u *)(((char *)(a3)) + 40) = 0;
    return;
}

void sub_14436a200(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint8_t local_78[48];

    sub_14436a1c0(a2, a3, local_78);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint128_t *)&local_78[16];
    v3 = *(uint128_t *)&local_78[32];
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = *(uint32_u *)&local_78[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = *(uint32_u *)local_78;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_78[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v16) & v_fcmp_olt32x4(v21, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    return;
}

void sub_14436a380(void *a1, struct class_146696f80 *a2, struct s_14436a380_2 *a3, struct s_14436a380_3 *a4)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[28];
    uint8_t local_48[16];

    v1 = a4->f0x14c_32 & 1;
    v2 = v1 ^ 1;
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v1 + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_68))->ctor_2(a2, v3, v2);
    *(ptr_u *)local_68 = (void *)&g_14669b0e0;
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_68[8] + 0x3b30) + 8))));
    v5 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_68[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_68[8])), v5, ((struct s_14031f560_33 *)(local_48)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_48)), *(uint64_u *)&local_48[8], local_68);
    v6 = a4->f0xf8_64;
    v7 = a4->f0x100_64;
    v8 = a4->f0x13c_32;
    v9 = (uint128_t)as_u32(0.5f * a3->f0x6c_f32);
    v10 = (uint128_t)as_u32(0.5f * *(float_u *)&local_68[4]);
    v11 = *(uint128_t *)(((char *)((void *)a3)) + 480);
    local_78 = v11;
    v12 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 1, 4, 4), v_shuffle32x4(v6, v6, 0, 1, 4, 4)), 4, 5, 2, 3), v11), local_78, 0, 1, 2, 7);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    local_88 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12), 0, 1, 2, 7), local_88, 0, 1, 6, 3);
    return;
}

void class_146696f80::sub_14436a500(struct s_1401037d0_1 *a2, struct s_14018e6d0_33 *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_14436a380(&local_28, this, a2, ((struct s_14436a380_3 *)(a3)));
    *(uint128_t *)(((char *)(a4)) + 16) = local_28;
    sub_14436a200(&local_38, a3->f0x100_32, a3->f0x104_32);
    *(uint128_t *)a4 = local_38;
    return;
}

void sub_14436a560(void *a1, struct class_146696f80 *a2, struct s_14436a380_2 *a3, struct s_14436a560_3 *a4)
{
    uint32_t v1, v2, v6;
    uint8_t v3;
    uint64_t v4;
    struct class_146696f80 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[32];
    uint8_t local_118[64];

    v1 = a4->f0x14c_32 & 1;
    v2 = v1 ^ 1;
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v1 + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_178))->ctor_2(a2, v3, v2);
    *(ptr_u *)local_178 = (void *)&g_14669b0e0;
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_178[8] + 0x3b30) + 8))));
    v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_178[8]));
    v6 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_178[24] << 2) + 76);
    ((struct class_146696f80 *)(a2))->sub_14436a500(a3, ((struct s_14018e6d0_33 *)(a4)), local_138);
    v7 = *(uint128_t *)local_138;
    a2->vt->vf17(a2, local_178);
    v8 = *(uint128_t *)local_178;
    v9 = *(uint128_t *)&local_178[16];
    v10 = *(uint128_t *)&local_178[32];
    v11 = *(uint32_u *)local_178;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)&local_178[20];
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint32_u *)&local_178[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_fsub32x4(v22, v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
    v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    v30 = (uint32_t)v27;
    v31 = *(uint128_t *)&local_138[16];
    v32 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v12, v16) & v_fcmp_olt32x4(v14, v16), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v12, v14), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
    v34 = (uint32_t)v33;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v7, 0, 5, 2, 7);
    v38 = v_shuffle32x4(v36, v7, 4, 1, 2, 7);
    v39 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v7, v36, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v7))));
    v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6)), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fneg32x4(v39));
    a2->vt->vf17(a2, local_178, v39, v35);
    v41 = *(uint128_t *)&local_178[48];
    local_188 = v_sub16x8(v31, v41);
    v42 = v_shuffle32x4(v_fsub32x4(v31, v41), local_188, 0, 1, 2, 7);
    v43 = *(uint128_t *)&local_178[16];
    v44 = *(uint128_t *)&local_178[32];
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v42);
    v47 = *(uint128_t *)local_178;
    v48 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
    v49 = v_fadd32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v43, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v_shuffle32x4(v47, v44, 0, 4, 1, 5);
    v51 = (uint32_t)v46;
    v52 = rcpps(v49);
    sub_1451e9330(v5, v6, ((struct s_14031f560_33 *)(local_118)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_118)), *(uint64_u *)&local_118[8], ((struct s_14029a420_1 *)(local_178)));
    v53 = *(uint128_t *)local_178;
    v54 = *(uint128_t *)&local_178[16];
    v55 = *(uint128_t *)&local_178[32];
    v56 = *(uint128_t *)&local_178[48];
    v57 = v_shuffle32x4(v55, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
    v59 = v_fadd32x4(v58, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
    v60 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = (uint32_t)v_fcmp_olt32x4(0, v59);
    v62 = rsqrtps(v60);
    v63 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v53, 2, 0, 5, 4);
    v64 = v_shuffle32x4(v_shuffle32x4(v53, v54, 4, 5, 2, 3), v55, 0, 5, 2, 3);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 4);
    v66 = v_fadd32x4(v63, v65);
    v67 = v_fsub32x4(v63, v65);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v69 = *(uint32_u *)&local_178[40];
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_shuffle32x4(v66, v67, 4, 1, 2, 3);
    v72 = v_shuffle32x4(v66, v67, 0, 5, 2, 3);
    v73 = (uint32_t)v68;
    v74 = *(uint32_u *)local_178;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = *(uint32_u *)&local_178[20];
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v_shuffle32x4(v67, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v77, v70) & v_fcmp_olt32x4(v75, v70), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v66, v67, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v77), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v60, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 2, 5, 4), v60, 4, 1, 2, 3), v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
    v79 = v_shuffle32x4(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v78, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v81 = v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7));
    v82 = v_fmuladd32x4(v81, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
    v83 = v_fadd32x4(v82, v82);
    v84 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v85 = v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v78, v78, 3, 3, 7, 7), v56), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80)));
    v86 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v87 = v_fmuladd32x4(v84, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v86)));
    v88 = v_fadd32x4(v87, v87);
    a2->vt->vf17(a2, local_178, v84, v88);
    v89 = *(uint128_t *)&local_178[16];
    v90 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v88, v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v47, v44, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v50, v48, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v52, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v85))), v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v86))), v_fadd32x4(v_shuffle32x4(v89, v_shuffle32x4(v89, *(uint128_u *)&local_178[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_118);
    v91 = *(uint128_t *)&local_118[48];
    v92 = (uint32_t)v90;
    v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v94 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)local_118, v91)));
    v95 = v_shuffle32x4(v94, v91, 0, 1, 2, 7);
    v96 = v_fround_rtz32x4(v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93)));
    v97 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v91), 0, 1, 2, 7);
    return;
}
