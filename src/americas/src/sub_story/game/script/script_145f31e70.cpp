#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145f31e70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_145f31e70(struct s_145f31e70_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v2;
    struct s_145f31e70_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint8_t v9, v17;
    bool v10;
    uint32_t v15, v16, v19;
    uint64_t v18;
    struct class_146696f80 *v20;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];
    uint8_t local_d8[28];

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    v1 = (void *)a1->f0xf40_64;
    v2 = ((char *)(v1)) + 560;
    sub_141623d30(((struct s_140a4a700_0 *)(local_d8)));
    v3 = (struct s_145f31e70_33 *)sub_1412eed20(((struct s_140a584c0_0 *)(v2)), 0);
    sub_140a58480(((struct s_140a58480_0 *)(v2)), local_218, f32_fma(v3->f0xa4_f32, v3->f0x140_f32, v3->f0x160_f32), ((struct s_140a4a700_0 *)(local_d8)));
    v4 = *(uint32_u *)&local_d8[24];
    v5 = *(uint128_t *)(((char *)(v1)) + 1040);
    v6 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)local_d8, 4, 5, 2, 3);
    local_228 = v5;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v_fadd32x4(v6, v5), local_228, 0, 1, 2, 7);
    v9 = a1->f0x60_8;
    v10 = v9 == 0;
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v8));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    if (v9 < 2) {
        v15 = v10;
    } else {
        v15 = a1->f0x1060_32;
    }
    v16 = 1 - v15;
    v17 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v15) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, v17, v16);
    *(ptr_u *)local_218 = (void *)&g_14669b0e0;
    v18 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_218[8] + 0x3b30) + 8))));
    v19 = *(uint32_u *)(v18 + ((int64_t)*(int32_u *)&local_218[24] << 2) + 76);
    v20 = ((struct class_146696f80 *)(*(ptr_u *)&local_218[8]));
    *(ptr_u *)local_128 = v20;
    *(uint32_u *)&local_128[8] = v19;
    sub_1451e9330(v20, v19, ((struct s_14031f560_33 *)(local_118)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_118)), *(uint64_u *)&local_118[8], ((struct s_14029a420_1 *)(local_218)));
    v21 = *(uint128_t *)local_218;
    v22 = *(uint128_t *)&local_218[16];
    v23 = *(uint128_t *)&local_218[32];
    v24 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v21, 2, 0, 5, 4);
    v30 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v29, v31);
    v33 = v_fsub32x4(v29, v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = *(uint32_u *)&local_218[40];
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
    v38 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
    v39 = (uint32_t)v34;
    v40 = *(uint32_u *)local_218;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = *(uint32_u *)&local_218[20];
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    local_198 = *(uint128_t *)&local_218[48];
    v44 = (uint32_t)v_fcmp_olt32x4(0, v26);
    local_188 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v36) & v_fcmp_olt32x4(v41, v36), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3), v_shuffle32x4(v39, v39, 0, 0, 0, 0)))));
    sub_141571fd0(((struct s_140a584c0_0 *)(v2)), &local_138, 0, &local_188, ((uint64_t)(&local_198)));
    v45 = local_138;
    local_158 = 0;
    a2->vt->vf17(a2, local_218);
    v46 = *(uint128_t *)&local_218[48];
    local_238 = v_sub16x8(v45, v46);
    v47 = v_shuffle32x4(v_fsub32x4(v45, v46), local_238, 0, 1, 2, 7);
    v48 = *(uint128_t *)&local_218[16];
    v49 = *(uint128_t *)&local_218[32];
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v47);
    v52 = *(uint128_t *)local_218;
    v53 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
    v54 = v_fadd32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v48, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = v_shuffle32x4(v52, v49, 0, 4, 1, 5);
    v56 = (uint32_t)v51;
    v57 = rcpps(v54);
    local_168 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v52, v49, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v55, v53, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v53, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v57, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)));
    sub_1415715b0(((struct s_141571630_0 *)(local_128)), &local_148, &local_168, &local_158);
    v58 = local_148;
    a2->vt->vf17(a2, local_218);
    v59 = *(uint128_t *)&local_218[16];
    v60 = v_fmul32x4(v58, v_fadd32x4(v_shuffle32x4(v59, v_shuffle32x4(v59, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_118);
    v61 = *(uint128_t *)&local_118[48];
    v62 = (uint32_t)v60;
    v63 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)local_118, v61)));
    v64 = v_shuffle32x4(v63, v61, 0, 1, 2, 7);
    v65 = v_fround_rtz32x4(v_fmul32x4(v11, v64));
    v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
    v67 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v61), 0, 1, 2, 7);
    a2->vt->vf59(a2, local_118, v65, v61);
    local_248 = v_sub16x8(v67, v14);
    v68 = v_shuffle32x4(v_fsub32x4(v67, v14), local_248, 0, 1, 2, 7);
    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v70 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v68);
    a2->vt->vf17(a2, local_218);
    v71 = *(uint128_t *)&local_218[16];
    v72 = *(uint128_t *)local_218;
    v73 = *(uint128_t *)&local_218[32];
    v74 = v_shuffle32x4(v72, v73, 0, 4, 1, 5);
    v75 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
    v76 = (uint32_t)v70;
    v77 = *(uint128_t *)&local_118[16];
    v78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v75, 0, 4, 1, 5), v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
    v79 = *(uint128_t *)local_118;
    v80 = *(uint128_t *)&local_118[32];
    v81 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
    v82 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
    v83 = (uint32_t)v78;
    v84 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v82, v81, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v82, v81, 0, 4, 1, 5))));
    v85 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
    if ((v_fcmp_uge32x4(v85, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_1b8 = 0;
        local_1a8 = v84;
        local_1d8 = 0;
        v86 = rcpps(u128(0x3f787b6a3f787b6a, 0x3f787b6a3f787b6a));
        local_1c8 = v_fmul32x4(v_fmul32x4(u128(0x3e8529413e852941, 0x3e8529413e852941), v_fmuladd32x4(v_fmuladd32x4(v86, u128(0x3f787b6a3f787b6a, 0x3f787b6a3f787b6a), u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86))), v85);
        sub_140a59550(&local_178, &local_1a8, &local_1b8, &local_1c8, ((uint64_t)(&local_1d8)));
        v84 = v_shuffle32x4(v85, local_178, 4, 5, 2, 3);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3504) = v84;
    return;
}
