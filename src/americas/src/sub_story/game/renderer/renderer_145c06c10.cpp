#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07770.h"

void sub_145c06c10(struct class_146698380 *a1, struct class_146696f80 *a2)
{
    void *v1, *v75, *v80;
    uint32_t v2, v3, v8, v15, v84;
    v256_t v4;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73;
    struct class_1465e3520 *v7;
    struct s_145c06c10_35 *v14;
    uint64_t v39, v77;
    struct class_1465e3520 *v74;
    uint8_t v76, v79, v81, v82, v83;
    struct class_1465e3520 *v78;
    uint64_t local_150;
    uint8_t local_148[20];
    uint8_t local_128[60];
    uint8_t local_e8[48];

    v1 = (void *)a1->f0x20_64;
    v2 = *(uint32_u *)(*(uint64_u *)a2->f0x3b30_64 + 48);
    if (v2 == 0) {
        v3 = 0x74122a;
    } else {
        v3 = v2;
    }
    *(ptr_u *)local_128 = (void *)&g_14669b968;
    v4 = *(v256_u *)(((char *)(v1)) + 48);
    *(v256_u *)&local_128[28] = *(v256_u *)(((char *)(v1)) + 60);
    *(v256_u *)&local_128[16] = v4;
    v5 = *(uint128_t *)&local_128[32];
    v6 = *(uint128_t *)&local_128[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v5)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v6)) & 7) == 0) goto L_b5;
    }
    v7 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 1, 0);
    *(uint128_t *)&local_128[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, 0, 0, 5, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_128[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(0, v6, 0, 5, 2, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_141abb820(v7, a2, v3, ((uint64_t)(local_128)));
    v8 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 520);
    sub_1451e9330(a2, v8, ((struct s_14031f560_33 *)(local_148)), 0);
    v9 = *(uint128_t *)&a1->f0x1480_32;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 5264);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 5280);
    v12 = a1->f0x14a8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_148));
    v15 = *(uint32_u *)&local_148[16];
    v16 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = (uint32_t)v_fcmp_olt32x4(0, v18);
    v21 = rsqrtps(v19);
    v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_fsub32x4(v22, v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
    v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    v30 = (uint32_t)v27;
    v31 = a1->f0x1480_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = a1->f0x1494_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fcmp_olt32x4(v34, v13) & v_fcmp_olt32x4(v32, v13);
    v36 = v_select32x4(v35, v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v19, 0, 5, 2, 3), v_shuffle32x4(v27, v27, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v19, 4, 1, 2, 3))));
    v37 = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v19, 0, 1, 2, 7)), v36);
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v38 = u128(0x3f80000000000000, 0x0);
    } else {
        v39 = VCALL(v14, 30)(v14, v15, v36, v35);
        VCALL(v14, 33)(v14, (uint32_t)v39, local_e8);
        v38 = *(uint128_t *)local_e8;
        v14 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_148));
    }
    v40 = (uint32_t)v38;
    v41 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = v_shuffle32x4(v41, v37, 0, 5, 2, 7);
    v43 = v_shuffle32x4(v41, v37, 4, 1, 2, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6)), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle64x2(v37, v41, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v37, v_shuffle32x4(v38, v38, 3, 3, 7, 7)))))));
    sub_14536b740(v14, *(uint64_u *)&local_148[8], ((struct s_14029a420_1 *)(local_e8)));
    v45 = *(uint128_t *)local_e8;
    v46 = *(uint128_t *)&local_e8[16];
    v47 = *(uint128_t *)&local_e8[32];
    v48 = v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
    v50 = v_fadd32x4(v49, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
    v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = rsqrtps(v51);
    v53 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v45, 2, 0, 5, 4);
    v54 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v47, 0, 5, 2, 3);
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 4);
    v56 = v_fadd32x4(v53, v55);
    v57 = v_fsub32x4(v53, v55);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v59 = *(uint32_u *)&local_e8[40];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_shuffle32x4(v56, v57, 4, 1, 2, 3);
    v62 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
    v63 = (uint32_t)v58;
    v64 = *(uint32_u *)local_e8;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = *(uint32_u *)&local_e8[20];
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = (uint32_t)v_fcmp_olt32x4(0, v50);
    v69 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v_shuffle32x4(v57, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v65, v60) & v_fcmp_olt32x4(v67, v60), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v56, v57, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v65, v67), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
    v70 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v71 = v_shuffle32x4(v70, v44, 0, 5, 2, 7);
    v72 = (uint32_t)v69;
    v73 = v_shuffle32x4(v70, v44, 4, 1, 2, 7);
    *(uint128_t *)local_e8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6)), v_shuffle32x4(v73, v73, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle64x2(v44, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v44, v_shuffle32x4(v69, v69, 3, 3, 7, 7)))))));
    *(uint128_t *)&local_e8[16] = 0;
    sub_141b003e0(v7, local_e8);
L_b5:
    v74 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    v75 = ((char *)(v1)) + 96;
    v76 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 73);
    v77 = v3;
    *(ptr_u *)&local_e8[8] = a2;
    *(uint8_t *)&local_e8[16] = v76;
    *(ptr_u *)local_e8 = (void *)&g_14669db98;
    sub_141489c90(v74, ((struct s_140fea4a0_35 *)(local_e8)), v77, v75, 0x3f800000, 0x3f800000);
    v78 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    v79 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 74);
    *(ptr_u *)&local_e8[8] = a2;
    local_150 = (uint64_t)v1;
    v80 = ((char *)(v1)) + 160;
    *(uint8_t *)&local_e8[16] = v79;
    *(uint16_u *)&local_e8[24] = 0;
    *(ptr_u *)local_e8 = (void *)&g_14669deb0;
    sub_141489c90(v78, ((struct s_140fea4a0_35 *)(local_e8)), v77, ((char *)(v80)) + (((uint32_t)a1->f0x2a0_8 ^ 1) << 6), 0x3f800000, 0x3f800000);
    sub_145c073c0(local_148, ((struct class_14669edf0 *)(local_e8)));
    ((struct class_1465e3520 *)(v78))->sub_141848330(*(uint8_t *)&local_e8[16], local_148);
    v81 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 75);
    *(ptr_u *)&local_e8[8] = a2;
    *(uint8_t *)&local_e8[16] = v81;
    *(uint16_u *)&local_e8[24] = 1;
    *(ptr_u *)local_e8 = (void *)&g_14669deb0;
    sub_141489c90(v78, ((struct s_140fea4a0_35 *)(local_e8)), v77, ((char *)(v80)) + (((uint32_t)a1->f0x700_8 ^ 1) << 6), 0x3f800000, 0x3f800000);
    sub_145c073c0(local_148, ((struct class_14669edf0 *)(local_e8)));
    ((struct class_1465e3520 *)(v78))->sub_141848330(*(uint8_t *)&local_e8[16], local_148);
    v82 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 76);
    *(ptr_u *)&local_e8[8] = a2;
    *(uint8_t *)&local_e8[16] = v82;
    *(uint16_u *)&local_e8[24] = 2;
    *(ptr_u *)local_e8 = (void *)&g_14669deb0;
    sub_141489c90(v78, ((struct s_140fea4a0_35 *)(local_e8)), v77, ((char *)(v80)) + (((uint32_t)a1->f0xb60_8 ^ 1) << 6), 0x3f800000, 0x3f800000);
    sub_145c073c0(local_148, ((struct class_14669edf0 *)(local_e8)));
    ((struct class_1465e3520 *)(v78))->sub_141848330(*(uint8_t *)&local_e8[16], local_148);
    v83 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 77);
    *(ptr_u *)&local_e8[8] = a2;
    *(uint8_t *)&local_e8[16] = v83;
    *(uint16_u *)&local_e8[24] = 3;
    *(ptr_u *)local_e8 = (void *)&g_14669deb0;
    sub_141489c90(v78, ((struct s_140fea4a0_35 *)(local_e8)), v77, ((char *)(v80)) + (((uint32_t)a1->f0xfc0_8 ^ 1) << 6), 0x3f800000, 0x3f800000);
    sub_145c073c0(local_148, ((struct class_14669edf0 *)(local_e8)));
    ((struct class_1465e3520 *)(v78))->sub_141848330(*(uint8_t *)&local_e8[16], local_148);
    v84 = *(uint32_u *)(local_150 + 548);
    v78->f0x28_32 = v84;
    v78->f0x30_32 = (uint32_t)sub_1407f4f10(v78);
    v78->f0x2c_32 = v84;
    v78->f0x30_32 = (uint32_t)sub_1407f4f10(v78);
    return;
}

void sub_145c073c0(void *a1, struct s_145c073c0_1 *a2)
{
    uint64_t v1, v2, v12;
    uint128_t v3, v4, v5, v6, v7, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    struct s_145c073c0_33 *v8;
    uint32_t v10;
    uint8_t local_160[20];
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_f8[64];

    sub_14505efe0(a2, ((struct s_144dfbe50_1 *)(local_138)), 0);
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x8_64)), *(uint32_u *)&local_138[8], ((struct s_14031f560_33 *)(local_160)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_f8)));
    v1 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v2 = VCALL(a2, 1)(a2);
    v3 = *(uint128_t *)local_f8;
    v4 = *(uint128_t *)&local_f8[16];
    v5 = *(uint128_t *)&local_f8[32];
    v6 = *(uint128_t *)&local_f8[48];
    v7 = *(uint128_t *)(v1 + ((int64_t)(int32_t)v2 << 4) + 176);
    sub_145c07770(a2, &local_148);
    v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_160));
    v9 = local_148;
    v10 = *(uint32_u *)&local_160[16];
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = VCALL(v8, 30)(v8, v10);
        VCALL(v8, 33)(v8, (uint32_t)v12, local_138);
        v8 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_160));
        v11 = *(uint128_t *)local_138;
    }
    v13 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 3, 3, 7, 7), v9), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    sub_14536b740(v8, *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_138)));
    v19 = *(uint128_t *)local_138;
    v20 = *(uint128_t *)&local_138[32];
    v21 = *(uint128_t *)&local_138[16];
    v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v24 = (uint32_t)v18;
    v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 0, 4, 1, 5))));
    v26 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), 0x3f80000000000000);
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000))), v31, v_fneg32x4(v31)), v25);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v29), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v36 = u128(0x3f80000000000000, 0x0);
    } else {
        v37 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v32);
        v38 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), v_fadd32x4(v35, 0x3f800000), 0, 1, 2, 4);
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    }
    v43 = v_fsub32x4(v7, v6);
    *(uint128_t *)a1 = v36;
    v44 = v_shuffle32x4(v_fmul32x4(v3, v43), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v5, v43), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v4, v43), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v44, v46, 0, 2, 4, 6), v_shuffle32x4(v44, v46, 1, 3, 5, 7));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
    return;
}
