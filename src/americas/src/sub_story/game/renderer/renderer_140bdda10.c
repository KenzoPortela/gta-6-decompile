#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdda10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/task/ai_144faa640.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

uint64_t sub_140bdda10(struct s_140bdda10_0 *a1, struct s_140bdda10_1 *a2, struct s_140bdddc0_3 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_140bdda10_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42;
    void *v40, *v43;
    uint32_t v44, v45, v46;
    uint64_t v47, v48;
    uint8_t local_e8[48];
    uint8_t local_b8[9];

    if (__builtin_expect(!!(a1->f0xb8_8 == 0), 0)) {
        sub_140bde420(a1);
    }
    v1 = a5;
    v2 = a1->f0xca_8 ^ 1;
    sub_140bddd80(local_b8, a2->f0x9c_32, a4);
    sub_140bdddc0(local_e8, a2, local_b8, a3, v2);
    v3 = (struct s_140bdda10_32 *)sub_144efd450(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = *(uint128_t *)local_e8;
        v5 = *(uint32_u *)&local_e8[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)&local_e8[16];
        v8 = *(uint128_t *)&local_e8[32];
        v9 = v_fadd32x4(v4, v4);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
        v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v8);
        v18 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
        v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
        v22 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v7);
        v23 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
        v24 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
        v31 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
        v32 = (uint32_t)v17;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_fadd32x4(v23, v31);
        v35 = v_fsub32x4(v31, v23);
        v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
        v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
        v39 = (uint32_t)v36;
        v40 = (void *)v3 + 80;
        v41 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v30) & v_fcmp_olt32x4(v29, v30), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v29), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3), v_shuffle32x4(v39, v39, 0, 0, 0, 0)))));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, *(uint128_u *)v40)) & 7) != 0) {
            *(uint128_t *)v40 = v22;
            v3->f0x154_8 = v3->f0x154_8 | 2;
        }
        v43 = (void *)v3 + 96;
        if ((v_fcmp_une32x4(v42, *(uint128_u *)v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v43 = v42;
            v3->f0x154_8 = v3->f0x154_8 | 2;
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140bdda10_32 *)sub_144d9fa40(a2->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint32_u *)((void *)v3 + 1068) = *(uint32_u *)&g_14abbef44;
    v44 = *(uint32_u *)((void *)v3 + 1072);
    v45 = *(uint32_u *)&g_14ab5d014;
    *(uint8_t *)&local_b8[8] = 2;
    *(uint64_u *)local_b8 = v44 != v45;
    v46 = *(uint32_u *)((void *)v3 + 400);
    if (v46 == 0) {
        return v44;
    }
    v47 = 0;
    v48 = v44;
    do {
        if ((*(uint8_t *)((void *)v3 + (v47 << 2) + 446) & 1) != 0) {
            v48 = sub_144e74b90(*(uint64_u *)((void *)v3 + (v47 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v47 = v47 + 1;
    } while (v46 != v47);
    return v48;
}

void sub_140bddd80(struct s_14012c540_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140bddd80_32 *v1;
    struct s_14012c540_1 *v2;
    int64_t v3;

    v1 = (struct s_140bddd80_32 *)sub_1450ed6c0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
        v3 = 0xffffffff;
    } else {
        v2 = (struct s_14012c540_1 *)v1->f0x10_64;
        v3 = (uint32_t)(int16_t)v1->f0x148_16;
    }
    sub_14012c540(a1, v2, v3, a3); return;
}

void sub_140bdddc0(void *a1, struct s_140bdddc0_1 *a2, struct s_140bdddc0_2 *a3, struct s_140bdddc0_3 *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v80, v81, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111;
    uint64_t v31, v72, v83;
    void *v35;
    uint32_t v77;
    struct s_140bdddc0_32 *v78;
    struct s_140bdddc0_33 *v79;
    float v98;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    sub_144faa640(local_e8, a2, 1);
    v1 = *(uint128_t *)local_e8;
    v2 = *(uint128_t *)&local_e8[16];
    v3 = *(uint128_t *)&local_e8[32];
    v4 = *(uint128_t *)&local_e8[48];
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = *(uint32_u *)&local_e8[40];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_e8;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_e8[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)((void *)a4 + 16);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v4));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = *(uint128_t *)a4;
    v33 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = (void *)a4 + 32;
    v36 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33), *(uint128_u *)v35);
    v37 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v38 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v37, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
    v40 = v_fadd32x4(v39, v39);
    v41 = a4->f0x4_32;
    v42 = a4->f0xc_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = a4->f0x8_32;
    v45 = a4->f0x0_32;
    local_f8 = v25;
    v46 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)), v_fmuladd32x4(v43, v40, v_fadd32x4(v36, v25))), local_f8, 0, 1, 2, 7);
    v47 = v_fround_rtz32x4(v_fmul32x4(v46, v29));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    v49 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    v50 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_shuffle32x4(v50, v27, 0, 5, 2, 7);
    v52 = v_shuffle32x4(v50, v27, 4, 1, 2, 7);
    v53 = *(uint128_t *)((void *)a3 + 16);
    v54 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle64x2(v27, v50, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 3, 2, 5, 4), v_fmul32x4(v43, v27))));
    local_108 = v_sub16x8(v49, v53);
    v55 = v_shuffle32x4(v_fsub32x4(v49, v53), local_108, 0, 1, 2, 7);
    v56 = *(uint128_t *)a3;
    v57 = *(uint128_t *)((void *)a3 + 32);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v55);
    v60 = v_shuffle32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v62 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v63 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v61));
    v64 = v_fadd32x4(v63, v63);
    v65 = a3->f0xc_32;
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = rcpps(v57);
    v68 = a3->f0x8_32;
    v69 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61))), v_fmuladd32x4(v_fneg32x4(v66), v64, v_fneg32x4(v59))), v_fmuladd32x4(v_fmuladd32x4(v57, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)));
    v70 = v_fround_rtz32x4(v_fmul32x4(v69, v29));
    v71 = a3->f0x4_32;
    v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    v73 = a3->f0x0_32;
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
    v74 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = v_shuffle32x4(v74, v54, 0, 5, 2, 7);
    v76 = v_shuffle32x4(v74, v54, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0)), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle64x2(v54, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v66, v54))))));
    v77 = a2->f0x9c_32;
    v78 = (struct s_140bdddc0_32 *)sub_1450ed6c0(v77);
    if (__builtin_expect(!!(v78 == NULL || a2->f0x30_8 != 3), 1)) {
        *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
        return;
    }
    if (((a5 ^ 1) | (v78->f0x14c_8 == 0)) == 0) {
        v79 = (struct s_140bdddc0_33 *)sub_144dd7540(v77);
        if (v79 != NULL) {
            if ((uint8_t)sub_140006170(v79->f0xb0c_32) != 0) {
                *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
                *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
                return;
            }
        }
        v80 = v_fadd32x4(v56, v56);
        v81 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v83 = *(uint64_u *)atan2f;
        v84 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7));
        v85 = v_fmuladd32x4(v84, v82, v_fneg32x4(v_fmuladd32x4(v81, v_shuffle32x4(v80, v80, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v86 = v_shuffle32x4(v_fmuladd32x4(v84, v66, v_fmul32x4(v81, v80)), v85, 0, 5, 2, 3);
        v87 = v_fmul32x4(v86, v57);
        v88 = ((fn_t)v83)(v_fmuladd32x4(v_fneg32x4(v86), v57, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v87, v87, 1, 1, 3, 3), v82, v85);
        v90 = a4->f0xc_32;
        v89 = *(uint128_t *)a4;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = *(uint128_t *)v35;
        v93 = v_fadd32x4(v89, v89);
        v94 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v95 = v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7));
        v96 = v_shuffle32x4(v_fmuladd32x4(v95, v91, v_fmul32x4(v94, v93)), v_fmuladd32x4(v95, v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v94, v_shuffle32x4(v93, v93, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3);
        v97 = v_fmul32x4(v96, v92);
        v98 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v83))(v_fmuladd32x4(v_fneg32x4(v96), v92, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v97, v97, 1, 1, 3, 3), v96, v91)) - as_f32((uint32_t)v88);
        v99 = (uint128_t)as_u32(v98 * 0.31830987f);
        v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        v101 = (uint128_t)as_u32(v98 * 0.5f);
        v102 = (v100 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v103 = v_ftosi_rtz32x4(v_fadd32x4(v100, v102));
        v104 = v_sitof32x4(v103);
        v105 = v_fmuladd32x4(v104, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v104, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v101, v101, 0, 0, 0, 0)));
        v106 = v_fmul32x4(v105, v105);
        v107 = v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v105);
        v108 = v103 & u128(0x100000001, 0x100000001);
        v109 = v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v110 = v_select32x4(v_eq32x4(v108, 0), v107, v109);
        v111 = v_select32x4(v_sub32x4(0, v108), v107, v109);
        *(uint128_t *)a1 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v103 & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v103, v_eq32x4(v102, v102)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    }
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    return;
}

void sub_140bde420(struct s_140bde420_0 *a1)
{
    struct s_140bde420_32 *v1;
    uint128_t v2;

    v1 = (struct s_140bde420_32 *)sub_1450ed6c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x14c_8 == 0), 0)) {
        *(uint128_t *)((void *)a1 + 352) = 0;
        v2 = u128(0x3f80000000000000, 0x0);
    } else {
        *(uint128_t *)((void *)a1 + 352) = *(uint128_t *)((void *)v1 + 80);
        v2 = *(uint128_t *)((void *)v1 + 96);
    }
    *(uint128_t *)((void *)a1 + 368) = v2;
    a1->f0xb8_8 = 1;
    return;
}
