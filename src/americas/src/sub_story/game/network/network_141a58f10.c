#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a58f10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_141a58f10(struct s_141571be0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    sub_141a59070(a1, local_78);
    local_88 = *(uint128_t *)local_78;
    sub_141a58fe0(a1, a2, &local_88);
    v1 = *(uint128_t *)a2;
    local_a8 = *(uint128_t *)&local_78[16];
    sub_141a58fe0(a1, &local_98, &local_a8);
    v2 = v_fmin_x86_32x4(v1, local_98);
    local_a8 = *(uint128_t *)&local_78[32];
    sub_141a58fe0(a1, &local_98, &local_a8);
    v3 = v_fmin_x86_32x4(v2, local_98);
    local_a8 = *(uint128_t *)&local_78[48];
    sub_141a58fe0(a1, &local_98, &local_a8);
    *(uint128_t *)a2 = v_fmin_x86_32x4(v3, local_98);
    return;
}

void sub_141a58fe0(struct s_141571be0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    sub_141571be0(a1, &local_28, &local_38);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    return;
}

void sub_141a59070(struct s_141a59070_0 *a1, void *a2)
{
    struct class_146696f80 *v1, *v4, *v5, *v7, *v9, *v11, *v13, *v15;
    uint128_t v2, v17, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38,
        v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v59, v60, v61,
        v62, v63, v64, v65, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v3, v6, v10, v14, v26, v42, v58, v74;
    void *v8, *v12, *v16;
    struct s_141a59070_33 *v18;
    uint32_t v19, v35, v51, v67;
    struct s_141a59070_34 *v34;
    struct s_141a59070_35 *v50;
    struct s_141a59070_36 *v66;
    uint8_t local_100[20];
    uint8_t local_e8[64];

    sub_1451e9330(a1->f0x0_64, a1->f0x8_32, local_100, 0);
    sub_141342d00(*(uint64_u *)local_100, *(uint64_u *)&local_100[8], local_e8);
    v1 = (struct class_146696f80 *)a1->f0x0_64;
    v2 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_e8);
    v3 = v1->vt->vf49(v1, a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v3 == 255), 0)) {
        *(ptr_u *)local_e8 = (void *)&g_1462feb60;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint8_t *)&local_e8[16] = 255;
    } else {
        v4 = (struct class_146696f80 *)a1->f0x0_64;
        v4->vt->vf9(v4, local_e8, (uint32_t)v3);
    }
    sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8));
    *(uint64_u *)a2 = 0xbf800000bf800000;
    *(uint64_u *)(a2 + 8) = 0xbf8000003f800000;
    v5 = (struct class_146696f80 *)a1->f0x0_64;
    v6 = v5->vt->vf49(v5, a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v6 == 255), 0)) {
        *(ptr_u *)local_e8 = (void *)&g_1462feb60;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint8_t *)&local_e8[16] = 255;
    } else {
        v7 = (struct class_146696f80 *)a1->f0x0_64;
        v7->vt->vf9(v7, local_e8, (uint32_t)v6);
    }
    sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8));
    v8 = a2 + 16;
    *(uint64_u *)v8 = 0xbf8000003f800000;
    *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
    v9 = (struct class_146696f80 *)a1->f0x0_64;
    v10 = v9->vt->vf49(v9, a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v10 == 255), 0)) {
        *(ptr_u *)local_e8 = (void *)&g_1462feb60;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint8_t *)&local_e8[16] = 255;
    } else {
        v11 = (struct class_146696f80 *)a1->f0x0_64;
        v11->vt->vf9(v11, local_e8, (uint32_t)v10);
    }
    sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8));
    v12 = a2 + 48;
    *(uint64_u *)v12 = 0xbf800000bf800000;
    *(uint64_u *)(v12 + 8) = 0xbf800000bf800000;
    v13 = (struct class_146696f80 *)a1->f0x0_64;
    v14 = v13->vt->vf49(v13, a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v14 == 255), 0)) {
        *(ptr_u *)local_e8 = (void *)&g_1462feb60;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint8_t *)&local_e8[16] = 255;
    } else {
        v15 = (struct class_146696f80 *)a1->f0x0_64;
        v15->vt->vf9(v15, local_e8, (uint32_t)v14);
    }
    sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8));
    v16 = a2 + 32;
    *(uint64_u *)v16 = 0xbf8000003f800000;
    *(uint64_u *)(v16 + 8) = 0x3f800000bf800000;
    sub_1451e9330(a1->f0x0_64, a1->f0x8_32, local_100, 0);
    v17 = v_fmul32x4(v2, *(uint128_u *)a2);
    v19 = *(uint32_u *)&local_100[16];
    v18 = *(ptr_u *)local_100;
    sub_14536b740(v18, *(uint64_u *)&local_100[8], local_e8);
    v20 = *(uint128_t *)local_e8;
    v21 = *(uint128_t *)&local_e8[16];
    v22 = *(uint128_t *)&local_e8[32];
    v23 = *(uint128_t *)&local_e8[48];
    if (v19 == (uint32_t)sub_144e05fa0(v18->f0x8_64)) {
        v24 = u128(0x3f80000000000000, 0x0);
        v25 = 0;
    } else {
        v26 = VCALL(v18, 30)(v18, v19);
        VCALL(v18, 33)(v18, (uint32_t)v26, local_e8);
        v24 = *(uint128_t *)local_e8;
        v25 = *(uint128_t *)&local_e8[16];
    }
    v27 = (uint32_t)v17;
    v28 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v22, v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v21, v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20, v23)));
    v29 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v30 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
    v32 = v_fadd32x4(v31, v31);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_fadd32x4(v28, v25)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)));
    v33 = v_fmul32x4(v2, *(uint128_u *)v8);
    v34 = *(ptr_u *)local_100;
    v35 = *(uint32_u *)&local_100[16];
    sub_14536b740(v34, *(uint64_u *)&local_100[8], local_e8);
    v36 = *(uint128_t *)local_e8;
    v37 = *(uint128_t *)&local_e8[16];
    v38 = *(uint128_t *)&local_e8[32];
    v39 = *(uint128_t *)&local_e8[48];
    if (v35 == (uint32_t)sub_144e05fa0(v34->f0x8_64)) {
        v40 = u128(0x3f80000000000000, 0x0);
        v41 = 0;
    } else {
        v42 = VCALL(v34, 30)(v34, v35);
        VCALL(v34, 33)(v34, (uint32_t)v42, local_e8);
        v40 = *(uint128_t *)local_e8;
        v41 = *(uint128_t *)&local_e8[16];
    }
    v43 = (uint32_t)v33;
    v44 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v38, v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v37, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v36, v39)));
    v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v46 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
    v47 = v_fmuladd32x4(v46, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
    v48 = v_fadd32x4(v47, v47);
    *(uint128_t *)v8 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_fadd32x4(v41, v44)), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
    v49 = v_fmul32x4(v2, *(uint128_u *)v16);
    v50 = *(ptr_u *)local_100;
    v51 = *(uint32_u *)&local_100[16];
    sub_14536b740(v50, *(uint64_u *)&local_100[8], local_e8);
    v52 = *(uint128_t *)local_e8;
    v53 = *(uint128_t *)&local_e8[16];
    v54 = *(uint128_t *)&local_e8[32];
    v55 = *(uint128_t *)&local_e8[48];
    if (v51 == (uint32_t)sub_144e05fa0(v50->f0x8_64)) {
        v56 = u128(0x3f80000000000000, 0x0);
        v57 = 0;
    } else {
        v58 = VCALL(v50, 30)(v50, v51);
        VCALL(v50, 33)(v50, (uint32_t)v58, local_e8);
        v56 = *(uint128_t *)local_e8;
        v57 = *(uint128_t *)&local_e8[16];
    }
    v59 = (uint32_t)v49;
    v60 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v54, v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v53, v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v52, v55)));
    v61 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
    v62 = v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7));
    v63 = v_fmuladd32x4(v62, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v61, v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
    v64 = v_fadd32x4(v63, v63);
    *(uint128_t *)v16 = v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_fadd32x4(v60, v57)), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)));
    v65 = *(uint128_t *)v12;
    v66 = *(ptr_u *)local_100;
    v67 = *(uint32_u *)&local_100[16];
    sub_14536b740(v66, *(uint64_u *)&local_100[8], local_e8);
    v68 = *(uint128_t *)local_e8;
    v69 = *(uint128_t *)&local_e8[16];
    v70 = *(uint128_t *)&local_e8[32];
    v71 = *(uint128_t *)&local_e8[48];
    if (v67 == (uint32_t)sub_144e05fa0(v66->f0x8_64)) {
        v72 = u128(0x3f80000000000000, 0x0);
        v73 = 0;
    } else {
        v74 = VCALL(v66, 30)(v66, v67);
        VCALL(v66, 33)(v66, (uint32_t)v74, local_e8);
        v72 = *(uint128_t *)local_e8;
        v73 = *(uint128_t *)&local_e8[16];
    }
    v75 = v_fmul32x4(v65, v2);
    v76 = (uint32_t)v75;
    v77 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v78 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v70, v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v69, v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v68, v71)));
    v79 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
    v80 = v_fmuladd32x4(v79, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v77, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
    v81 = v_fadd32x4(v80, v80);
    *(uint128_t *)v12 = v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_fadd32x4(v73, v78)), v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v77)));
    return;
}
