#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/scene/scene_14509f530.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/camera/camera_14509fb40.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_14509e250(struct s_14509e250_0 *a1, void *a2, struct s_14509e250_2 *a3, struct s_14509eb20_2 *a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106;
    uint8_t v7, v45, v107;
    uint32_t v18;
    struct s_14509e250_32 *v19;
    float v33, v34;
    void *v91, *v93, *v94;
    uint8_t local_198[96];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = *(uint128_t *)((void *)a3 + 32);
    v2 = *(uint128_t *)((void *)a3 + 48);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v5) > 1.0f) {
        v6 = rsqrtps(v5);
        v1 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    }
    v7 = a6;
    v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v10) > 1.0f) {
        v11 = rsqrtps(v10);
        v2 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    }
    v12 = *(uint128_t *)((void *)a3 + 16);
    v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    if (v7 == 0) {
        v18 = a3->f0x110_32;
        if (v18 != 0) {
            sub_1401df860(local_198, a1->f0x100_64, v18);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_198)) & 7) != 0) {
                v12 = *(uint128_t *)a3;
            }
        }
    }
    v19 = (struct s_14509e250_32 *)a3->f0x48_64;
    v20 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v21 = *(uint128_t *)((void *)v19 + 16);
    if ((v_fcmp_une32x4(v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v22 = 0x3f800000;
        v23 = 0x3f80000000000000;
        v24 = u128(0x3f800000, 0x0);
    } else {
        v25 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
        *(uint128_t *)&local_198[80] = v12;
        *(uint128_t *)&local_198[64] = v25;
        v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
        v29 = rsqrtps(v28);
        v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
        v31 = v_fmul32x4(v26, v26);
        v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v12 = *(uint128_t *)&local_198[80];
        v33 = as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32)));
        v34 = v33 + v33;
        if (v34 != 0.0f) {
            v35 = *(uint128_t *)&local_198[64];
            v36 = v_fadd32x4(v21, v21);
            v37 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v38 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v40 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v41 = v_fmuladd32x4(v_fneg32x4(v35), v40, v_fmul32x4(v37, v36));
            v42 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v43 = v_fmuladd32x4(v38, v36, v_fmul32x4(v35, v39));
            v22 = v_shuffle32x4(v41, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
            v24 = v_shuffle32x4(v42, v_shuffle32x4(v43, v41, 0, 5, 2, 3), 4, 5, 2, 3);
        } else {
            v22 = 0x3f800000;
            v23 = 0x3f80000000000000;
            v24 = u128(0x3f800000, 0x0);
        }
    }
    v44 = (uint32_t)v22;
    v45 = a5;
    v46 = (uint32_t)v23;
    v47 = (uint32_t)v24;
    v48 = v19->f0x4_32;
    v49 = v_fmuladd32x4(v1, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v50 = v19->f0x8_32;
    v51 = v_fmuladd32x4(v1, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    v52 = v_fmuladd32x4(v1, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v53 = v19->f0x0_32;
    v54 = *(uint128_t *)local_198;
    v55 = v_fmuladd32x4(v1, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v12)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v54, 0)) & 7) != 0) {
        v56 = *(uint128_t *)&local_198[16];
        v57 = (uint32_t)v49;
        v58 = *(uint128_t *)&local_198[32];
        v59 = (uint32_t)v51;
        v60 = (uint32_t)v52;
        v61 = (uint32_t)v55;
        v55 = v_fmuladd32x4(v58, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_198[48])));
        v49 = v_fmuladd32x4(v58, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v54)));
        v51 = v_fmuladd32x4(v58, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v54)));
        v52 = v_fmuladd32x4(v58, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v54)));
    }
    v62 = *(uint128_t *)(a2 + 16);
    v63 = *(uint128_t *)(a2 + 32);
    v64 = *(uint128_t *)a2;
    v65 = *(uint128_t *)(a2 + 48);
    v66 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v62, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55);
    v67 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
    v72 = rcpps(v71);
    v73 = v_select32x4(v_fcmp_oeq32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72));
    v74 = (uint32_t)v66;
    v75 = v_fmul32x4(v73, v49);
    v76 = v_fmul32x4(v73, v51);
    v77 = v_fmul32x4(v73, v52);
    v78 = (uint32_t)v75;
    v79 = v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v80 = (uint32_t)v76;
    *(uint128_t *)local_118 = v79;
    v81 = (uint32_t)v77;
    v82 = v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v64, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v65)));
    v83 = v_fadd32x4(v71, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v84 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v81, v81, 0, 0, 0, 0)))), v83, 0, 1, 2, 6);
    v85 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v80, v80, 0, 0, 0, 0)))), v83, 0, 1, 2, 4);
    v86 = v_shuffle32x4(v82, v65, 0, 1, 2, 7);
    *(uint128_t *)&local_118[16] = v85;
    *(uint128_t *)&local_118[32] = v84;
    v87 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v88 = v_fround_rtz32x4(v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v87, v87)));
    v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
    v90 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v65), 0, 1, 2, 7);
    *(uint128_t *)&local_118[48] = v90;
    sub_14509ead0(a4, local_118);
    local_128 = *(uint128_t *)&local_118[48];
    sub_14509eac0(a4, &local_128);
    local_138 = *(uint128_t *)(a3->f0x48_64 + 32);
    sub_14509eaf0(a4, &local_138);
    if (v45 != 0) {
        v91 = (void *)a1 + 272;
        v92 = *(uint128_t *)v91;
        v93 = (void *)a1->f0x20_64;
        v94 = (void *)a1 + 288;
        v95 = *(uint128_t *)v94;
        v96 = *(uint128_t *)(v93 + 48);
        v97 = *(uint128_t *)(v93 + 64);
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v97, v96));
        v100 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v97, v96));
        v101 = (uint32_t)v99;
        v102 = (uint32_t)v100;
        v103 = v_fmuladd32x4(v84, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v90))));
        v104 = v_fmuladd32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v105 = v_fmin_x86_32x4(v_fsub32x4(v103, v104), v92);
        v106 = v_fmax_x86_32x4(v_fadd32x4(v103, v104), v95);
        *(uint128_t *)v91 = v105;
        *(uint128_t *)v94 = v106;
        v107 = a1->f0x10c_8;
        a1->f0x10c_8 = (v107 & 0xfd) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v95, v106) & v_fcmp_oeq32x4(v92, v105)) & 7) == 0 ? (uint32_t)(v107 & 2) : 2);
    } else {
        a1->f0x10c_8 = a1->f0x10c_8 | 1;
    }
    sub_14509eb20(a1, a3, a4, 0xffffffff, 0x3f800000);
    return;
}

void sub_14509eac0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    return;
}

void sub_14509ead0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 16) = *(v256_u *)(a2 + 16);
    *(v256_u *)a1 = v1;
    return;
}

void sub_14509eaf0(void *a1, struct s_14509eaf0_1 *a2)
{
    uint128_t v1, v2, v4;
    void *v3, *v5;

    v1 = a2->f0x0_32;
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1);
    v2 = a2->f0x4_32;
    v3 = a1 + 16;
    *(uint128_t *)v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3);
    v4 = a2->f0x8_32;
    v5 = a1 + 32;
    *(uint128_t *)v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v5);
    return;
}

uint64_t sub_14509eb20(struct s_14509eb20_0 *a1, struct s_14509eb20_1 *a2, struct s_14509eb20_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    float v1, v30, v33, v73;
    uint32_t v2, v8, v14, v15, v16, v25, v29, v40, v41, v45, v52, v53, v71;
    struct s_14509eb20_33 *v3;
    struct s_14509eb20_34 *v4;
    uint64_t v5, v12, v28;
    uint8_t v6, v7, v9, v10, v11, v13, v42;
    int32_t v17, v22, v23, v24, v36, v37, v69, v70, v72, v74, v75, v76;
    uint128_t v18, v19, v20, v21, v26, v27, v34, v35, v38, v44, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68;
    struct s_14509eb20_35 *v31;
    struct s_14509eb20_37 *v32;
    struct s_14509eb20_32 *v39;
    struct s_14509fa60_0 *v43;
    struct s_14509eb20_36 *v46;
    void *v47, *v48, *v49, *v50, *v51;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = as_f32(a5);
    v2 = *(uint32_u *)&g_149f361c8;
    v3 = (struct s_14509eb20_33 *)sub_14509f480(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14509eb20_34 *)sub_144e9db80(v3->f0x14_32, v3->f0x18_64, a2->f0xa0_32);
        if ((uint8_t)sub_14509f520(a2->f0xf0_32) != 0) {
            v5 = ((int8_t (*)(FD_ANYARGS))sub_14509f460)(insert128(xmm0, a2->f0x68_16, 0, 16),   &xmm0);
            if (v4 != NULL && (uint8_t)v5 != 0) {
                v6 = v4->f0x26_8;
                v7 = a3->f0x44_8 & 1;
                v8 = (uint32_t)sub_14004bd60(a1->f0xbc_32);
                ((void (*)(FD_ANYARGS))sub_14509fb40)(v4, (__clobbered_rdx & 0xffffffffffffff00) | ((a3->f0x44_8 & 2) >> 1), 0, a2->f0x2c_32, v8, v7,   &xmm0);
                if (v6 == 2 && (v4->f0x27_8 & 1) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1419ea370)(a1->f0x100_64, 0xffffffff,   &xmm0);
                }
            }
        }
    }
    v9 = a3->f0x44_8;
    if ((v9 & 1) != 0 && (int8_t)a1->f0x10c_8 <= -1 && a1->f0x10e_8 <= 3) {
        v10 = ((v9 & 0xfd) | ((v9 >> 1) & 2)) ^ 2;
    } else {
        if ((v9 & 4) != 0) {
            v11 = 0;
        } else {
            v12 = sub_14509f460(insert128(xmm0, a2->f0x68_16, 0, 16));
            if (v4 == NULL || (uint8_t)v12 == 0) {
                v13 = v9 >> 1;
            } else {
                v13 = v4->f0x27_8;
            }
            v11 = (v13 << 1) & 2;
        }
        v10 = (v9 & 0xfd) | v11;
    }
    a3->f0x44_8 = v10;
    if ((v10 & 2) == 0) {
        sub_14004be40(&local_a4, a1->f0xbc_32);
        v14 = local_a4;
        if (v14 != *(uint32_u *)&g_149f361c8) {
            v15 = v14;
        } else {
            v16 = a2->f0x3c_32;
            v17 = (uint8_t)v16;
            v18 = *(uint32_u *)(a2->f0x48_64 + 44);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(pshufb(*(uint128_t *)((void *)a2 + 48), u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x39943d68, 0x3b37dc513a5a740f)), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 255.0f, 0.5f));
            v23 = v22 < 255 ? v22 : 255;
            v24 = v16 >> 24;
            v25 = ~(v23 >> 31) & v23;
            v26 = a2->f0x3c_32;
            v27 = v_lshrv32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v28 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v19, v_sitof32x4(v_sub32x4(v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0), v27)), v_sitof32x4(v27))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v15 = (uint32_t)(v28 >> 32) | ((uint32_t)v28 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v19), (float)(int32_t)((uint32_t)v24 ^ 0xff), (float)v24)) << 24) | (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v19), (float)(int32_t)(v25 - v17), (float)v17))));
        }
        v29 = ((uint32_t)((uint16_t)((a4 >> 24) * (v15 >> 24) + 128) / 255) << 24) + ((uint32_t)((uint16_t)(((a4 >> 16) & 0xff) * ((v15 >> 16) & 0xff) + 128) / 255) << 16) + (((uint32_t)((uint16_t)((uint8_t)(a4 >> 8) * (uint32_t)(uint8_t)(v15 >> 8) + 128) / 255) << 8) + (uint16_t)((uint8_t)a4 * (uint32_t)(uint8_t)v15 + 128) / 255);
        v30 = 0.0f;
    } else if ((uint8_t)sub_14509f4f0(a2) != 0) {
        v31 = (struct s_14509eb20_35 *)a2->f0x48_64;
        v30 = v31->f0xc_f32;
        if (a2->f0x11d_8 == 2) {
            v32 = (struct s_14509eb20_37 *)a2->f0x50_64;
            v33 = v32->f0x8_f32;
            v34 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
            v35 = cosf(0.017453292f * v32->f0x0_f32);
            v30 = v30 / as_f32((uint32_t)sub_144e506a0(cosf(0.017453292f * v32->f0x4_f32), v35, v34));
        }
        v36 = f32_to_i32_trunc(f32_fma(v31->f0x2c_f32, 255.0f, 0.5f));
        v37 = v36 < 255 ? v36 : 255;
        v29 = (uint32_t)(~(v37 >> 31) & v37) | 0xff000000;
    } else {
        v38 = sub_14004bd60(a1->f0xbc_32);
        v39 = (struct s_14509eb20_32 *)a1->f0x100_64;
        if (v39->f0x30_8 == 2 && (int32_t)a2->f0xf0_32 >= 0) {
            v30 = as_f32((uint32_t)v38) * *(float_u *)&g_14ab49318;
        } else {
            v40 = (a1->f0xb4_32 >> 1) & 0x1f;
            if (v40 == 15) {
                v30 = as_f32((uint32_t)v38) * *(float_u *)&g_14ab491b8;
            } else if (v40 != 12) {
                v30 = as_f32((uint32_t)v38);
            } else {
                v30 = as_f32((uint32_t)v38) * *(float_u *)&g_14ab491b8;
            }
        }
        if ((a2->f0xf0_8 & 4) != 0) {
            v30 = v30 * *(float_u *)&g_14ab49218;
        }
        if (!(v30 > 0.0f)) {
            v41 = v2;
        } else {
            if ((int8_t)a1->f0xb0_8 < 0) {
                v42 = 1;
            } else {
                v42 = v39->f0xb0_8 >> 7;
            }
            v43 = (struct s_14509fa60_0 *)sub_145162130(v39->f0x9c_32);
            v44 = sub_14509f620(0, v42, a2, v43, a1->f0xbc_32);
            v30 = as_f32((uint32_t)v44) * v30 * f32_max_x86(*(float_u *)(a2->f0x48_64 + 12) * a2->f0x2c_f32, 0.0f);
            sub_14004be40(&local_9c, a1->f0xbc_32);
            v41 = local_9c;
        }
        if (v41 == *(uint32_u *)&g_149f361c8) {
            sub_14509f530(a2->f0x3c_32, &local_a0);
            v45 = local_a0;
            if (*(uint8_t *)(a1->f0x100_64 + 48) == 2) {
                v46 = (struct s_14509eb20_36 *)&g_14ab49328;
                v47 = (void *)&g_14ab4931c;
                v48 = (void *)&g_14ab49320;
                v49 = (void *)&g_14ab49324;
                v50 = (void *)&g_14ab4932c;
                v51 = (void *)&g_14ab49330;
            } else {
                v52 = (a1->f0xb4_32 >> 1) & 0x1f;
                if (v52 != 15 && v52 != 12) {
                    v53 = v45;
                    goto L_b25;
                }
                v46 = (struct s_14509eb20_36 *)&g_14ab491c8;
                v47 = (void *)&g_14ab491bc;
                v48 = (void *)&g_14ab491c0;
                v49 = (void *)&g_14ab491c4;
                v50 = (void *)&g_14ab491cc;
                v51 = (void *)&g_14ab491d0;
            }
            v54 = v46->f0xc_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v55));
            v57 = v_fmul32x4(v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v58 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)v47, (uint128_t)*(uint32_u *)v48, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v49, 0, 1, 4, 3), v_shuffle32x4(insert128(insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)(uint8_t)v45 * 0.003921569f), 0, 32), (uint64_t)v57, 64, 64), v57, 0, 2, 5, 7)), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)v46, (uint128_t)*(uint32_u *)v50, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v51, 0, 1, 4, 3), v55)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v53 = pshufb(v_ftosi_rtz32x4(v58), 0xc080400);
        L_b25:
            if ((a2->f0xf0_8 & 4) != 0) {
                v59 = v53;
                v60 = v_fmul32x4(v_sitof32x4(v_lshrv32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v61 = *(uint128_t *)&g_14ab49220;
                v62 = *(uint128_u *)&g_14ab4922c;
                v63 = *(uint32_u *)&g_14ab49234;
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v64));
                v66 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v61, *(uint128_u *)&g_14ab4921c, 0, 2), v61, 2, 0, 5, 7), v_shuffle32x4(insert128(insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)(uint8_t)v53 * 0.003921569f), 0, 32), (uint64_t)v60, 64, 64), v60, 0, 2, 5, 7)), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v62, *(uint128_u *)&g_14ab49228, 0, 2), v62, 2, 0, 5, 7), v64)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000));
                v53 = pshufb(v_ftosi_rtz32x4(v66), 0xc080400);
            }
            v67 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v53)), u128(0x39943d68, 0x3b37dc513a5a740f)), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), 255.0f, 0.5f));
            v70 = v69 < 255 ? v69 : 255;
            v71 = ~(v70 >> 31) & v70;
            v72 = (uint8_t)(v53 >> 8);
            v73 = *(float_u *)(a2->f0x48_64 + 44);
            v74 = v53 >> 24;
            v75 = (v53 >> 16) & 0xff;
            v76 = (uint8_t)v53;
            v41 = (f32_to_i32_trunc(f32_fma(v73, (float)(int32_t)((uint32_t)v74 ^ 0xff), (float)v74)) << 24) | (uint8_t)f32_to_i32_trunc(f32_fma(v73, (float)(int32_t)(v71 - v76), (float)v76)) | (uint16_t)(f32_to_i32_trunc(f32_fma(v73, (float)(int32_t)(v71 - v72), (float)v72)) << 8) | ((uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v73, (float)(int32_t)(v71 - v75), (float)v75)) << 16);
        }
        a1->f0x10d_8 = a1->f0x10d_8 & 0xef;
        v29 = ((uint32_t)((uint16_t)((a4 >> 24) * (v41 >> 24) + 128) / 255) << 24) + ((uint32_t)((uint16_t)(((a4 >> 16) & 0xff) * ((v41 >> 16) & 0xff) + 128) / 255) << 16) + (((uint32_t)((uint16_t)((uint8_t)(a4 >> 8) * (uint32_t)(uint8_t)(v41 >> 8) + 128) / 255) << 8) + (uint16_t)((uint8_t)a4 * (uint32_t)(uint8_t)v41 + 128) / 255);
    }
    sub_14509f450(a3, v1 * v30);
    return ((uint64_t (*)(FD_ANYARGS))sub_14509f440)(a3, v29);
}

void sub_14509f440(struct s_14509f440_0 *a1, uint32_t a2)
{
    a1->f0x1c_32 = a2;
    return;
}

void sub_14509f450(struct s_14509f450_0 *a1, float a2)
{
    a1->f0xc_32 = as_u32(a2);
    return;
}
