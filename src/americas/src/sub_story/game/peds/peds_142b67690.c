#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b67690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8ba0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

uint64_t sub_142b67690(struct s_142b67690_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v32;
    struct s_144fde660_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v33, v34, v35;
    uint64_t v26, v29;
    uint32_t v27, v30, v31;
    uint8_t v28;
    uint64_t local_170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_144fde660_0 *)a7;
    a1->f0x8_64 = a8;
    a1->f0x0_8 = 1;
    v4 = v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v4) & 7) == 0;
    v5 = v4 & v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v5) & 7) == 0;
    v6 = v5 & v_fcmp_olt32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v6) & 7) == 0;
    v7 = v6 & v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v7) & 7) == 0;
    a1->f0x0_8 = (~(uint8_t)movemask32x4(v7 & v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
    sub_144fde390(v3, local_d8, 0);
    v8 = *(uint128_t *)local_d8;
    v9 = *(uint32_u *)&local_d8[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)&local_d8[32];
    v12 = *(uint128_t *)&local_d8[16];
    v13 = v_fadd32x4(v8, v8);
    v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v10));
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v17, v_fmul32x4(v14, v13));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v21 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v22 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v11);
    *(uint128_t *)local_168 = v21;
    *(uint128_t *)&local_168[16] = v23;
    *(uint128_t *)&local_168[32] = v22;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v12);
    *(uint128_t *)&local_168[48] = v25;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v26 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v26 = 0;
    } else {
        v27 = movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v26 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v27 & 7) == 0);
    }
    v28 = (uint8_t)v26 & a1->f0x0_8;
    v29 = (v26 & 0xffffffffffffff00) | v28;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
        v30 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
        v30 = 0;
    } else {
        v30 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0;
    }
    v31 = v28 != 0 ? v30 : 0;
    a1->f0x0_8 = v31;
    if (v31 != 0) {
        v32 = (void *)a9;
        local_170 = (uint64_t)a1;
        *(ptr_u *)&local_d8[8] = (void *)sub_142b67a20;
        *(ptr_u *)local_d8 = &local_170;
        *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        sub_1430d8ba0(v32 + 320, local_d8);
        v33 = *(uint128_t *)a2;
        v34 = *(uint128_t *)v1;
        local_f8 = *(uint128_t *)a3;
        v35 = *(uint128_t *)a4;
        local_e8 = v33;
        local_108 = v35;
        local_118 = v34;
        v29 = sub_142b67a50(a1, &local_e8, &local_f8, &local_108, &local_118, local_168);
        local_128 = *(uint128_t *)v2;
        sub_142b67f80(a1, &local_128, local_168);
        a1->f0x94_32 = 0;
    }
    return v29;
}

void *sub_142b67a20(void *a1, void *a2, struct s_142b683e0_2 *a3, struct s_144fde660_0 *a4, uint64_t a5)
{
    sub_142b683e0(*(uint64_u *)a2, a1, a3, a4, a5);
    return a1;
}

uint64_t sub_142b67a50(void *a1, void *a2, struct s_142b67a50_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142b67a50_32 *v1;
    void *v2, *v35, *v38, *v57;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint64_t v4, v21;
    float v6;

    v1 = (struct s_142b67a50_32 *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint64_u *)atan2f;
    v5 = *(uint128_t *)a2;
    v6 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32));
    v7 = (uint128_t)as_u32(v6 * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
    v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v9, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v17, v19);
    v21 = ((fn_t)v4)(*(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x4_32, v18, v19,   &v22);
    v23 = (uint32_t)v22;
    v24 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.63661975f);
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v27 = v_sitof32x4(v26);
    v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v23, v23, 0, 0, 0, 0)));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
    v32 = v26 & u128(0x100000001, 0x100000001);
    v33 = v_select32x4(v_sub32x4(0, v32), v31, v30);
    v34 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
    v35 = v2 + 16;
    v36 = *(uint128_t *)v35;
    v37 = *(uint128_t *)v2;
    v38 = v2 + 32;
    v39 = *(uint128_t *)v38;
    v40 = (uint32_t)v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v26, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v50 = v_fmuladd32x4(v_fneg32x4(v45), v47, v_fmul32x4(v46, v44));
    v51 = v_fmuladd32x4(v_fneg32x4(v49), v44, v_fmul32x4(v48, v45));
    v52 = v_fmuladd32x4(v_fneg32x4(v46), v48, v_fmul32x4(v49, v47));
    v53 = v_shuffle32x4(v_fmul32x4(v50, v39), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rcpps(v55);
    v57 = v2 + 48;
    v58 = v_fsub32x4(v5, *(uint128_u *)v57);
    v59 = v_fcmp_une32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
    v60 = v_shuffle32x4(v51, v50, 0, 4, 1, 5);
    v61 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
    v62 = (uint32_t)v18;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_fmul32x4(v59, v_shuffle32x4(v60, v61, 0, 4, 1, 5));
    v65 = v_fmul32x4(v59, v_shuffle32x4(v60, v61, 2, 6, 3, 7));
    v66 = v_fmul32x4(v59, v_shuffle32x4(v_shuffle32x4(v51, v50, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v67 = (uint32_t)v20;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = (uint32_t)v58;
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v66, 0, v_fmuladd32x4(v63, v65, v_fmul32x4(v64, v68)));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v66, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v65), v68, v_fmul32x4(v63, v64))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v65, 0, v_fmuladd32x4(v64, 0, v66));
    *(uint128_t *)(a1 + 64) = v_fmuladd32x4(v66, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v64)));
    v70 = *(uint128_t *)v2;
    v71 = *(uint128_t *)v35;
    v72 = *(uint128_t *)v38;
    v73 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v76 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v77 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v79 = v_fmuladd32x4(v_fneg32x4(v76), v75, v_fmul32x4(v73, v74));
    v80 = v_fmuladd32x4(v_fneg32x4(v78), v74, v_fmul32x4(v77, v76));
    v81 = v_fmuladd32x4(v_fneg32x4(v73), v77, v_fmul32x4(v78, v75));
    v82 = v_shuffle32x4(v_fmul32x4(v79, v72), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v80, v79, 0, 4, 1, 5);
    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rcpps(v85);
    v87 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
    v88 = v_fsub32x4(v3, *(uint128_u *)v57);
    v89 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86) & v_fcmp_une32x4(v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    v90 = v_fmul32x4(v89, v_shuffle32x4(v83, v87, 0, 4, 1, 5));
    v91 = v_fmul32x4(v89, v_shuffle32x4(v83, v87, 2, 6, 3, 7));
    v92 = v_fmul32x4(v89, v_shuffle32x4(v_shuffle32x4(v80, v79, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v93 = (uint32_t)v88;
    *(uint128_t *)(a1 + 80) = v_fmuladd32x4(v92, 0, v_fmuladd32x4(v41, v91, v_fmul32x4(v90, v43)));
    *(uint128_t *)(a1 + 96) = v_fmuladd32x4(v92, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v91), v43, v_fmul32x4(v90, v41))));
    *(uint128_t *)(a1 + 112) = v_fmuladd32x4(v91, 0, v_fmuladd32x4(v90, 0, v92));
    *(uint128_t *)(a1 + 128) = v_fmuladd32x4(v92, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
    return v21;
}

void sub_142b67f80(void *a1, void *a2, struct s_142b67f80_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x20_32;
    v3 = *(uint128_t *)a3;
    v4 = a3->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = a3->f0x8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12));
    v15 = a3->f0x10_32;
    v16 = v_fmuladd32x4(v_fneg32x4(v3), v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v18), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v18));
    v20 = v_select32x4(v19, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v3, *(uint128_u *)&a3->f0x10_32, 1, 3), v3, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
    v21 = v_select32x4(v19, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), v5, 1, 2), insert128(v5, (uint64_t)v3, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v14));
    v22 = rcpps(v21);
    v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v20);
    v25 = rcpps(v24);
    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v26 & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v27)));
    v31 = v19 & v_select32x4(v_fcmp_oeq32x4(v21, v23), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30));
    v32 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 3, 4, 5)) * -0.63661975f);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 2, 2, 6, 6))));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v42 = v_select32x4(v_eq32x4(v40, 0), v41, v39);
    v43 = v_select32x4(v_sub32x4(0, v40), v41, v39);
    v44 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v45 = v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
    v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
    v47 = v_fadd32x4(v45, v46);
    v48 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v45), v47, 0, 4, 1, 5), v_shuffle32x4(v13, v47, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(a1 + 176) = v48;
    sub_144f7ac60(&local_b8);
    v49 = local_b8;
    *(uint128_t *)(a1 + 160) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_shuffle32x4(v48, v48, 1, 2, 4, 7)));
    return;
}

void sub_142b683e0(struct s_142b683e0_0 *a1, void *a2, struct s_142b683e0_2 *a3, struct s_144fde660_0 *a4, uint64_t a5)
{
    void *v1, *v35, *v84;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v329, v330;
    uint64_t v31, v64, v328;
    float v238;
    v256_t v331;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[128];
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (void *)a5;
    VCALL(v1, 4)(v1, local_118);
    v2 = *(uint128_t *)local_118;
    v3 = *(uint128_t *)&local_118[16];
    v4 = *(uint128_t *)&local_118[32];
    v5 = *(uint32_u *)&local_118[40];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_118[48];
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v16 = v_fadd32x4(v10, v15);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = v_fmuladd32x4(v2, v2, v_fmuladd32x4(v3, v3, v_fmul32x4(v4, v4)));
    v23 = *(uint32_u *)local_118;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_118[20];
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
    *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v6) & v_fcmp_olt32x4(v26, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v7));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = rsqrtps(v22);
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v22);
    sub_140cf6220(a4, local_228, local_1a8, 0);
    v33 = *(uint128_t *)local_228;
    v34 = *(uint128_t *)&local_228[32];
    v35 = *(ptr_u *)v1;
    local_2a8 = *(uint128_t *)&local_228[16];
    v36 = *(uint32_u *)&local_228[12];
    local_298 = v33;
    local_278 = v34;
    local_288 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    VTCALL(v35, 5)(v1, local_158, v34);
    v37 = *(uint128_t *)local_158;
    v38 = *(uint128_t *)&local_158[16];
    v39 = *(uint128_t *)&local_158[32];
    v40 = *(uint32_u *)&local_158[20];
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    *(uint128_t *)&local_228[112] = v29;
    v42 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = rsqrtps(v45);
    v47 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v37, 2, 0, 5, 4);
    v50 = v_fadd32x4(v48, v49);
    v51 = v_fsub32x4(v49, v48);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
    v54 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
    v55 = (uint32_t)v52;
    v56 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v38, v38, v_fmul32x4(v39, v39)));
    v57 = *(uint32_u *)local_158;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(uint32_u *)&local_158[40];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = (uint32_t)v_fcmp_olt32x4(0, v44);
    v62 = *(uint128_t *)&local_158[48];
    *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v60) & v_fcmp_olt32x4(v41, v60), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v41), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
    v63 = v_fround_rtz32x4(v_fmul32x4(v29, v62));
    v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = rsqrtps(v56);
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v56);
    sub_140cf6220(a4, local_228, local_1a8, 0);
    if (a1->f0x0_8 != 0) {
        v66 = *(uint128_t *)local_228;
        v67 = *(uint128_t *)&local_228[16];
        v68 = *(uint32_u *)&local_228[12];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        local_238 = *(uint128_t *)&local_228[32];
        sub_144fde390(a4, local_1a8, 0);
        v70 = *(uint128_t *)local_1a8;
        v71 = *(uint32_u *)&local_1a8[12];
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = *(uint128_t *)&local_1a8[32];
        v74 = *(uint128_t *)&local_1a8[16];
        v75 = v_fadd32x4(v70, v70);
        v76 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
        v77 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
        v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v80 = v_fmuladd32x4(v77, v75, v_fmul32x4(v78, v72));
        v81 = v_fmuladd32x4(v_fneg32x4(v72), v79, v_fmul32x4(v76, v75));
        v82 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_228 = v_fmul32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v80, 0, 5, 2, 3), 4, 5, 2, 3), v73);
        *(uint128_t *)&local_228[16] = v_fmul32x4(v_shuffle32x4(v80, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3), v73);
        *(uint128_t *)&local_228[32] = v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3), v73);
        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_228[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v83, v83, 1, 3), v74);
        v84 = (void *)a3 + 16;
        v85 = *(uint128_t *)v84;
        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v87 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v86, v86, 1, 3), v85);
        if (__builtin_expect(!!(a1->f0x90_8 != 1), 0)) {
            local_248 = v87;
        } else {
            v88 = local_2a8;
            v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v88);
            v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_178 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v67), v90);
            local_168 = v_fsub32x4(v87, v90);
            ((uint128_t (*)(FD_ANYARGS))sub_142b69b20)(a1, &local_168, &local_178, v1,   &v92);
            sub_142b69c40(a1, local_1a8, v92, local_228);
            v93 = *(uint128_t *)v84;
            v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_248 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v93), *(uint128_u *)local_1a8, 4, 5, 2, 7);
        }
        v95 = *(uint128_t *)a3;
        v96 = a3->f0xc_32;
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = *(uint128_t *)((void *)a3 + 32);
        v99 = v_fadd32x4(v95, v95);
        v100 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
        v101 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
        v102 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
        v103 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
        v104 = v_fmuladd32x4(v101, v99, v_fmul32x4(v102, v97));
        v105 = v_fmuladd32x4(v_fneg32x4(v97), v103, v_fmul32x4(v100, v99));
        v106 = v_fmuladd32x4(v_fneg32x4(v103), v101, v_fneg32x4(v_fmuladd32x4(v100, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v107 = v_fmul32x4(v_shuffle32x4(v106, v_shuffle32x4(v104, v105, 0, 5, 2, 3), 4, 5, 2, 3), v98);
        v108 = v_fmul32x4(v_shuffle32x4(v105, v_shuffle32x4(v106, v104, 0, 5, 2, 3), 4, 5, 2, 3), v98);
        v109 = v_fmul32x4(v_shuffle32x4(v104, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3), v98);
        if (a1->f0x91_8 != 1) {
            v110 = v_shuffle32x4(v108, v108, 2, 2, 6, 6);
            v111 = (uint32_t)v107;
            v112 = rcpps(v110);
            v113 = v_fmuladd32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112));
            v114 = (uint32_t)v109;
            v115 = v_fmuladd32x4(v_fneg32x4(v108), v108, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v116 = rsqrtps(v115);
            v117 = v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v118 = v_fcmp_ugt32x4(v_fadd32x4(v117, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v117));
            v119 = v_select32x4(v118, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v109, v108, 1, 3), v108, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0)));
            v120 = v_select32x4(v118, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115), v107, 1, 3), v_shuffle64x2(v107, v108, 1, 2), 2, 0, 6, 4), v_fmul32x4(v113, v_shuffle32x4(v111, v111, 0, 0, 0, 0)));
            v121 = rcpps(v120);
            v122 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
            v123 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121), v119);
            v124 = rcpps(v123);
            v125 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v126 = v_select32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)), v124, v_fneg32x4(v124)), v123);
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fmul32x4(v127, v127);
            v129 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v125 & ((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v126)));
            v130 = v118 & v_select32x4(v_fcmp_oeq32x4(v120, v122), v_select32x4(v_fcmp_olt32x4(0, v119), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v120, v122), v_fadd32x4(v129, v_select32x4(v_fcmp_olt32x4(v119, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v129));
            v131 = v_shuffle32x4(v130, v130, 2, 3, 4, 5);
        } else {
            v132 = local_298;
            v133 = v_fadd32x4(v66, v66);
            v134 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v135 = local_288;
            local_2a8 = v108;
            local_298 = v107;
            *(uint128_t *)&local_228[64] = v109;
            v136 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
            v137 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
            v138 = v_fadd32x4(v132, v132);
            v139 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
            v140 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
            v141 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
            v142 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
            v143 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
            v144 = v_fmuladd32x4(v_fneg32x4(v135), v142, v_fmul32x4(v139, v138));
            v145 = v_fmuladd32x4(v140, v138, v_fmul32x4(v135, v141));
            v146 = v_fmuladd32x4(v_fneg32x4(v142), v140, v_fneg32x4(v_fmuladd32x4(v139, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v147 = local_278;
            v148 = local_2a8;
            *(uint128_t *)&local_228[96] = v_fmuladd32x4(v143, v133, v_fmul32x4(v69, v136));
            v149 = v_fmuladd32x4(v_fneg32x4(v69), v137, v_fmul32x4(v134, v133));
            v150 = v_fmuladd32x4(v_fneg32x4(v137), v143, v_fneg32x4(v_fmuladd32x4(v134, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v151 = v_fmul32x4(v_shuffle32x4(v145, v_shuffle32x4(v144, v146, 0, 5, 2, 3), 4, 5, 2, 3), v147);
            local_268 = v151;
            v152 = v_fmul32x4(v_shuffle32x4(v144, v_shuffle32x4(v146, v145, 0, 5, 2, 3), 4, 5, 2, 3), v147);
            v153 = v_fmul32x4(v_shuffle32x4(v146, v_shuffle32x4(v145, v144, 0, 5, 2, 3), 4, 5, 2, 3), v147);
            v154 = v_shuffle32x4(v_fmul32x4(v148, v152), 0, 0, 1, 2, 7);
            v155 = v_shuffle32x4(v_fmul32x4(v148, v153), 0, 0, 1, 2, 7);
            v156 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v157 = local_298;
            v158 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v159 = v_shuffle32x4(v_fmul32x4(v151, v148), 0, 0, 1, 2, 7);
            v160 = v_shuffle32x4(v_fmul32x4(v109, v152), 0, 0, 1, 2, 7);
            v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v162 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v163 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v164 = v_shuffle32x4(v_fmul32x4(v109, v153), 0, 0, 1, 2, 7);
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = v_fadd32x4(v_shuffle32x4(v156, v158, 0, 2, 4, 6), v_shuffle32x4(v156, v158, 1, 3, 5, 7));
            v167 = v_shuffle32x4(v_shuffle32x4(v166, v166, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)), 0, 4, 1, 5);
            v168 = rcpps(v163);
            v169 = v_fmuladd32x4(v_fmuladd32x4(v163, v168, u128(0xbf800000bf800000, 0xbf800000bf800000)), v168, v_fneg32x4(v168));
            v170 = v_shuffle32x4(v_fmul32x4(v157, v152), 0, 0, 1, 2, 7);
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v172 = v_fmuladd32x4(v_fneg32x4(v167), v167, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v173 = rsqrtps(v172);
            v174 = v_shuffle32x4(v_fmul32x4(v157, v153), 0, 0, 1, 2, 7);
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            local_278 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v156, 0, 2, 4, 6), v_shuffle32x4(v175, v156, 1, 3, 5, 7));
            v177 = v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v178 = v_fcmp_ugt32x4(v_fadd32x4(v177, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v177, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v179 = v_select32x4(v178, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172), v176, 2, 0, 4, 4), v176, 2, 0, 6, 4), v_fmul32x4(v169, v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))));
            v180 = v_select32x4(v178, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v165, v158, 0, 2, 4, 6), v_shuffle32x4(v165, v158, 1, 3, 5, 7)), v167, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), v169));
            local_258 = v178;
            v181 = rcpps(v179);
            v182 = v_fmul32x4(v180, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v179, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v181, v181));
            v183 = rcpps(v182);
            v184 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v182 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v185 = v_select32x4(v184, v_fmuladd32x4(v_fmuladd32x4(v182, v183, u128(0xbf800000bf800000, 0xbf800000bf800000)), v183, v_fneg32x4(v183)), v182);
            v186 = v_fmul32x4(v185, v185);
            local_288 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v187 = v_fmul32x4(v186, v186);
            v188 = v_fmuladd32x4(v_fmul32x4(v185, v_fmul32x4(v187, v187)), v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v186, v185), v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v185, v184 & ((v182 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
            v189 = v179 ^ u128(0x8000000080000000, 0x8000000080000000);
            v190 = *(uint128_t *)&local_228[96];
            *(uint128_t *)&local_228[80] = v_select32x4(v_fcmp_oeq32x4(v179, v189), v_select32x4(v_fcmp_olt32x4(0, v180), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v179, v189), v_fadd32x4(v188, v_select32x4(v_fcmp_olt32x4(v180, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v188));
            v191 = local_238;
            local_238 = u128(0x8000000080000000, 0x8000000080000000);
            v192 = v_fmul32x4(v_shuffle32x4(v149, v_shuffle32x4(v150, v190, 0, 5, 2, 3), 4, 5, 2, 3), v191);
            v193 = v_fmul32x4(v192, local_268);
            v194 = v_fmul32x4(v_shuffle32x4(v190, v_shuffle32x4(v149, v150, 0, 5, 2, 3), 4, 5, 2, 3), v191);
            v195 = v_fmul32x4(v_shuffle32x4(v150, v_shuffle32x4(v190, v149, 0, 5, 2, 3), 4, 5, 2, 3), v191);
            local_268 = v194;
            v196 = v_shuffle32x4(v_fmul32x4(v192, v152), 0, 0, 1, 2, 7);
            v197 = v_shuffle32x4(v_fmul32x4(v192, v153), 0, 0, 1, 2, 7);
            v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
            v199 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v200 = v_shuffle32x4(v193, 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = v_fadd32x4(v_shuffle32x4(v199, v198, 0, 2, 4, 6), v_shuffle32x4(v199, v198, 1, 3, 5, 7));
            v203 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
            v204 = v_shuffle32x4(v_shuffle32x4(v202, v202, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)), 0, 4, 1, 5);
            v205 = rcpps(v203);
            v206 = v_fmuladd32x4(v_fmuladd32x4(v203, v205, u128(0xbf800000bf800000, 0xbf800000bf800000)), v205, v_fneg32x4(v205));
            v207 = v_shuffle32x4(v_fmul32x4(v194, v152), 0, 0, 1, 2, 7);
            v208 = v_shuffle32x4(v_fmul32x4(v195, v152), 0, 0, 1, 2, 7);
            v209 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v210 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            v211 = v_shuffle32x4(v_fmul32x4(v194, v153), 0, 0, 1, 2, 7);
            v212 = v_shuffle32x4(v_fmul32x4(v195, v153), 0, 0, 1, 2, 7);
            v213 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
            v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v215 = v_fadd32x4(v_shuffle32x4(v214, v199, 0, 2, 4, 6), v_shuffle32x4(v214, v199, 1, 3, 5, 7));
            v216 = v_fmuladd32x4(v_fneg32x4(v204), v204, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v217 = rsqrtps(v216);
            v218 = local_278;
            v219 = v203 & v218;
            v220 = v_fcmp_ugt32x4(v_fadd32x4(v219, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v219, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v221 = v_select32x4(v220, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v216) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v216), v215, 2, 0, 4, 4), v215, 2, 0, 6, 4), v_fmul32x4(v206, v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))));
            v222 = v_select32x4(v220, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v213, v198, 0, 2, 4, 6), v_shuffle32x4(v213, v198, 1, 3, 5, 7)), v204, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v206, v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))));
            v223 = rcpps(v221);
            v224 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v221, v223, u128(0xbf800000bf800000, 0xbf800000bf800000))), v223, v223), v222);
            v225 = rcpps(v224);
            v226 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v218 & v224);
            v227 = v_select32x4(v226, v_fmuladd32x4(v_fmuladd32x4(v224, v225, u128(0xbf800000bf800000, 0xbf800000bf800000)), v225, v_fneg32x4(v225)), v224);
            v228 = v_fmul32x4(v227, v227);
            v229 = v_fmul32x4(v228, v228);
            v230 = v_fmuladd32x4(v_fmul32x4(v227, v_fmul32x4(v229, v229)), v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v227, v228), v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v227, v226 & ((v224 & u128(0x8000000080000000, 0x8000000080000000)) | local_288))));
            v231 = v221 ^ u128(0x8000000080000000, 0x8000000080000000);
            v232 = *(uint128_t *)&local_228[80] & local_258;
            v233 = v220 & v_select32x4(v_fcmp_oeq32x4(v221, v231), v_select32x4(v_fcmp_olt32x4(0, v222), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v221, v231), v_fadd32x4(v230, v_select32x4(v_fcmp_olt32x4(v222, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v230));
            v234 = v_shuffle32x4(v232, v232, 2, 3, 4, 5);
            v235 = v_shuffle32x4(v234, v233, 0, 6, -1, -1);
            v236 = v_shuffle32x4(v233, v233, 2, 3, 4, 5);
            v237 = v_select32x4(v_fcmp_olt32x4(v235, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v235, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v238 = as_f32((uint32_t)v_shuffle32x4(v237, v237, 1, 1, 3, 3));
            if (f32_lessgreater(as_f32((uint32_t)v237), v238) || f32_unordered(as_f32((uint32_t)v237), v238)) {
                v239 = local_2a8;
                local_258 = v236;
                v240 = local_298;
                v241 = local_268;
                v242 = v_shuffle32x4(v_fmul32x4(v192, *(uint128_u *)&local_228[64]), 0, 0, 1, 2, 7);
                v243 = v_shuffle32x4(v_fmul32x4(v192, v239), 0, 0, 1, 2, 7);
                v244 = v_shuffle32x4(v_fmul32x4(v192, v240), 0, 0, 1, 2, 7);
                v245 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                v246 = v_shuffle32x4(v_fmul32x4(v240, v241), 0, 0, 1, 2, 7);
                v247 = v_shuffle32x4(v_fmul32x4(v239, v241), 0, 0, 1, 2, 7);
                v248 = v_shuffle32x4(v_fmul32x4(v239, v195), 0, 0, 1, 2, 7);
                v249 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                v250 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                v251 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                v253 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                v254 = v_fadd32x4(v_shuffle32x4(v249, v250, 0, 2, 4, 6), v_shuffle32x4(v249, v250, 1, 3, 5, 7));
                v255 = v_shuffle32x4(v_shuffle32x4(v254, v254, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7)), 0, 4, 1, 5);
                v256 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v257 = rcpps(v256);
                v258 = v_fmuladd32x4(v_fneg32x4(v255), v255, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v259 = rsqrtps(v258);
                v260 = v_fmuladd32x4(v_fmuladd32x4(v256, v257, u128(0xbf800000bf800000, 0xbf800000bf800000)), v257, v_fneg32x4(v257));
                v261 = v_shuffle32x4(v_fmul32x4(v240, v195), 0, 0, 1, 2, 7);
                v262 = local_278;
                v263 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                v264 = v_fadd32x4(v_shuffle32x4(v263, v249, 0, 2, 4, 6), v_shuffle32x4(v263, v249, 1, 3, 5, 7));
                v265 = v256 & v262;
                v266 = local_238;
                v267 = v_fcmp_ugt32x4(v_fadd32x4(v265, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v265, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v268 = v_select32x4(v267, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v258) & v_fmul32x4(v258, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v259, v259), v258), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v259, v259)), v264, 2, 0, 4, 4), v264, 2, 0, 6, 4), v_fmul32x4(v260, v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))));
                v269 = rcpps(v268);
                v270 = v_select32x4(v267, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v251, v250, 0, 2, 4, 6), v_shuffle32x4(v251, v250, 1, 3, 5, 7)), v255, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v260, v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7))));
                v271 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v268, v269, u128(0xbf800000bf800000, 0xbf800000bf800000))), v269, v269), v270);
                v272 = rcpps(v271);
                v273 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v271 & v262);
                v274 = v_select32x4(v273, v_fmuladd32x4(v_fmuladd32x4(v271, v272, u128(0xbf800000bf800000, 0xbf800000bf800000)), v272, v_fneg32x4(v272)), v271);
                v275 = v_fmul32x4(v274, v274);
                v276 = v_fmul32x4(v275, v275);
                v277 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v276, v276), v274), v_fmuladd32x4(v275, v_fmuladd32x4(v275, v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v275, v274), v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v273 & ((v271 & v266) | local_288), v274)));
                v278 = v268 ^ v266;
                v279 = v267 & v_select32x4(v_fcmp_oeq32x4(v278, v268), v_select32x4(v_fcmp_olt32x4(0, v270), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v268, v278), v_fadd32x4(v277, v_select32x4(v_fcmp_olt32x4(v270, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v277));
                v280 = v_shuffle32x4(v279, v279, 2, 3, 4, 5);
                v281 = v280 ^ v266;
                v236 = local_258;
                v234 = v_select32x4(insert128(v281, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v281), as_f32((uint32_t)v280)) < as_f32((uint32_t)v_select32x4(insert128(v235, (uint32_t)-(int32_t)(as_f32((uint32_t)v235) < 0.0f), 0, 32), v234 ^ v266, v234))), 0, 32), v236, v234);
            }
            v131 = sub_142b69ec0(a1, sub_142b69d70(a1, v234, v236, v1), local_228);
        }
        v282 = v_shuffle32x4(v131, v131, -1, -1, 4, -1);
        v283 = v_fmul32x4(v282, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v284 = (v283 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v285 = v_ftosi_rtz32x4(v_fadd32x4(v283, v284));
        v286 = v_sitof32x4(v285);
        v287 = v_fmuladd32x4(v286, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v286, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v282));
        v288 = v_fmul32x4(v287, v287);
        v289 = v_fmuladd32x4(v_fmul32x4(v288, v287), v_fmuladd32x4(v288, v_fmuladd32x4(v288, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v287);
        v290 = v285 & u128(0x100000001, 0x100000001);
        v291 = v_fmuladd32x4(v288, v_fmuladd32x4(v288, v_fmuladd32x4(v288, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v292 = v_select32x4(v_eq32x4(v290, 0), v289, v291);
        v293 = v_select32x4(v_sub32x4(0, v290), v289, v291);
        v294 = v_select32x4(v_eq32x4(v285 & u128(0x200000002, 0x200000002), 0), v292, v292 ^ u128(0x8000000080000000, 0x8000000080000000));
        v295 = v_select32x4(v_eq32x4(v_sub32x4(v285, v_eq32x4(v284, v284)) & u128(0x200000002, 0x200000002), 0), v293, v293 ^ u128(0x8000000080000000, 0x8000000080000000));
        v296 = v294 ^ u128(0x8000000080000000, 0x8000000080000000);
        v297 = v_shuffle32x4(v295, v294, 2, 6, 3, 7);
        v298 = v_fmul32x4(v297, v_shuffle32x4(v295, v296, 1, 1, 5, 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v298 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v299 = (uint32_t)v295;
            v300 = v_shuffle32x4(v299, v299, 0, 0, 0, 0);
            v301 = v_fmul32x4(v297, v_shuffle32x4(v294, v295, 1, 1, 5, 4));
            v302 = v_shuffle32x4(v_shuffle32x4(v296, v295, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v303 = (uint32_t)v294;
            v304 = v_shuffle32x4(v303, v303, 0, 0, 0, 0);
            v305 = v_fmuladd32x4(v302, v300, v_fmul32x4(v301, v304));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v305 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v306 = v_fmuladd32x4(v_fneg32x4(v304), v302, v_fmul32x4(v301, v300));
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v306 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_248 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v307 = v_shuffle32x4(v306, v306, 2, 2, 6, 6);
                        v308 = v_shuffle32x4(v306, v_shuffle32x4(v298, v305, 0, 5, 2, 3), 4, 5, 2, 3);
                        v309 = v_shuffle32x4(v_shuffle32x4(v298, v305, 4, 5, 2, 3), v306, 0, 5, 2, 3);
                        v310 = v_shuffle32x4(v309, v309, 1, 2, 4, 4);
                        v311 = v_fadd32x4(v_shuffle32x4(v308, v308, 2, 0, 5, 6), v_shuffle32x4(v308, v308, 1, 2, 4, 5));
                        v312 = v_fadd32x4(v311, v_shuffle32x4(v308, v308, 0, 1, 6, 4));
                        v313 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v308, v311), v312, 0, 1, 2, 7));
                        v314 = rsqrtps(v313);
                        v315 = v_shuffle32x4(v_shuffle32x4(v305, v306, 4, 5, 2, 3), v298, 2, 0, 5, 4);
                        v316 = v_fadd32x4(v315, v310);
                        v317 = v_fsub32x4(v315, v310);
                        v318 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v314, v314), v313), u128(0x3f0000003f000000, 0x3f0000003f000000)), v314, v314));
                        v319 = v_shuffle32x4(v316, v317, 4, 1, 2, 3);
                        v320 = v_shuffle32x4(v316, v317, 0, 5, 2, 3);
                        v321 = (uint32_t)v318;
                        v322 = (uint32_t)v298;
                        v323 = v_shuffle32x4(v322, v322, 0, 0, 0, 0);
                        v324 = v_shuffle32x4(v305, v305, 1, 1, 5, 5);
                        v325 = (uint32_t)v_fcmp_olt32x4(0, v312);
                        v326 = local_248;
                        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v318, v318, 3, 3, 7, 7), v_shuffle32x4(v317, v313, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v324, v307) & v_fcmp_olt32x4(v323, v307), v_fmul32x4(v_shuffle32x4(v318, v318, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v316, v317, 1, 0, 6, 6), v313, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v323, v324), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v320, v320, 1, 2), v313, 0, 5, 2, 3), v_shuffle32x4(v318, v318, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v321, v321, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v319, v319, 0, 2, 5, 4), v313, 4, 1, 2, 3)))));
                        v327 = v_fround_rtz32x4(v_fmul32x4(v326, *(uint128_u *)&local_228[112]));
                        v328 = v_truncsats32to16x4(v_ftosi_rtz32x4(v327));
                        *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v326, v_fmuladd32x4(v327, u128(0xc2000000c2000000, 0xc2000000c2000000), v326), 4, 5, 2, 3), ((uint128_t)v328 << 64) | v328, 0, 1, 2, 4);
                        v329 = v_fmuladd32x4(v306, v306, v_fmuladd32x4(v305, v305, v_fmul32x4(v298, v298)));
                        v330 = rsqrtps(v329);
                        *(uint128_t *)(a2 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v329) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v330, v330), v329), u128(0x3f0000003f000000, 0x3f0000003f000000)), v330, v330), v329);
                        return;
                    }
                }
            }
        }
    }
    v331 = *(v256_u *)a3;
    *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a3 + 16);
    *(v256_u *)a2 = v331;
    return;
}

uint128_t sub_142b69b20(struct s_142b69b20_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    float v7, v9, v13;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 1e-6f)) {
        v6 = VCALL(a4, 16)(a4, v5);
        if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
            return 0;
        }
        v7 = a1->f0xc0_f32;
        if (v7 == 0.0f) {
            return 0;
        }
        v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32);
        v9 = 0.0f;
    } else {
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11));
        if (v13 == 0.0f) {
            return 0;
        }
        v14 = *(uint128_t *)a2;
        v15 = v_fmul32x4(v14, v14);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
            return 0;
        }
        v8 = insert128(v19, as_u32(as_f32((uint32_t)v19) / v13), 0, 32);
        v9 = 0.0f;
    }
    return ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v9), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
}

uint64_t sub_142b69c40(struct s_142b69c40_0 *a1, void *a2, uint128_t a3, struct s_142b6a750_2 *a4)
{
    uint128_t v1, v2, v3, v5, v6, v8, v9, v10;
    struct s_142b69c40_32 *v4;
    uint64_t v7;
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    sub_142b6a570(a1, local_a8, a4);
    v1 = *(uint128_t *)&local_a8[48];
    sub_142b6a660(a1, local_a8, a4);
    v2 = *(uint128_t *)&local_a8[48];
    sub_142b6a750(a1, local_a8, a4);
    sub_142b6ab10(a1, local_b8, a4);
    v3 = v_fsub32x4(v2, v1);
    v4 = (struct s_142b69c40_32 *)a1->f0x8_64;
    v5 = v_fmul32x4((uint128_t)*(uint64_u *)local_a8, v3);
    v6 = v_fmul32x4((uint128_t)*(uint64_u *)local_b8, v3);
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_14061b7a0)(a3, 0.0f, 1.0f, v4->f0x0_32, v4->f0x4_32, 0,   &v8);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) * as_f32((uint32_t)a3));
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * as_f32((uint32_t)v8));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_b8, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_a8, v1));
    return v7;
}

uint128_t sub_142b69d70(struct s_142b69d70_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    float v1, v4, v9;
    bool v2, v3;
    uint128_t v5;
    uint32_t v6;
    uint8_t v7, v8;

    if (!((double)f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)) > 0.001)) {
        a2 = VCALL(a4, 16)(a4);
        if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
            return 0;
        }
        v1 = a1->f0xc0_f32;
        v2 = !f32_lessgreater(v1, 0.0f);
        v3 = f32_unordered(v1, 0.0f);
        v4 = 0.0f;
        v5 = 0;
    } else {
        v6 = a1->f0x94_32;
        v7 = (as_f32((uint32_t)a3) > 1e-6f) & (v6 == 1);
        v8 = v7;
        if (v7 != 1) {
            if ((!(-1e-6f > as_f32((uint32_t)a3)) | (v6 != 2)) == 0) {
                v8 = 1;
                v1 = as_f32((uint32_t)a3) + 6.2831855f;
                goto L_b10;
            }
            v1 = as_f32((uint32_t)a3);
        } else {
            v1 = as_f32((uint32_t)a3) + -6.2831855f;
        }
        if ((!(as_f32((uint32_t)a2) > 1e-6f) | (v6 != 1)) == 0) {
            a2 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)a3)), 0, 32) & insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32);
            goto L_b14;
        }
    L_b10:
        if ((!(-1e-6f > as_f32((uint32_t)a2)) | (v6 != 2)) == 0) {
            if (v8 != 0) {
                a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32);
            } else {
                a2 = 0;
            }
        }
    L_b14:
        if (__builtin_expect(!!(v1 == 0.0f), 0)) {
            return 0;
        }
        v2 = !f32_lessgreater(as_f32((uint32_t)a2), 0.0f);
        v3 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
        v4 = 0.0f;
        v5 = 0;
    }
    if (v2 && !v3) {
        return v5;
    }
    v9 = as_f32((uint32_t)a2) / v1;
    return ~insert128(a2, (uint32_t)-(int32_t)(v9 < v4), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
}

float sub_142b69ec0(struct s_142b69ec0_0 *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v45, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v78, v80;
    float v44, v46, v50, v75, v77, v79;
    uint32_t v47;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_108[48];

    local_158 = a2;
    sub_142b6a570(a1, local_108, a3);
    sub_142b6a660(a1, local_148, a3);
    v1 = *(uint128_t *)&local_148[16];
    v2 = *(uint128_t *)local_108;
    v3 = *(uint128_t *)local_148;
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_148[32];
    local_168 = v4;
    local_1a8 = v5;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v2, v6), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = rcpps(v17);
    v23 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v14, 0, 2, 4, 6), v_shuffle32x4(v21, v14, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0, 4, 1, 5);
    v26 = v_fmuladd32x4(v_fneg32x4(v25), v25, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_fmuladd32x4(v_fmuladd32x4(v17, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
    v28 = rsqrtps(v26);
    v29 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = v_fcmp_ugt32x4(v_fadd32x4(v29, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v29, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v31 = v_select32x4(v30, v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26), v24, 2, 0, 4, 4), v24, 2, 0, 6, 4), v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    v32 = v_select32x4(v30, v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v16, v13, 0, 2, 4, 6), v_shuffle32x4(v16, v13, 1, 3, 5, 7)), v25, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
    v33 = rcpps(v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v32);
    v35 = rcpps(v34);
    v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
    local_188 = u128(0x8000000080000000, 0x8000000080000000);
    v38 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_198 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v39 = v_fmul32x4(v37, v37);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v37), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v39, v37), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
    v42 = v30 & v_select32x4(v_fcmp_oeq32x4(v38, v31), v_select32x4(v_fcmp_olt32x4(0, v32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v31, v38), v_fadd32x4(v41, v_select32x4(v_fcmp_olt32x4(v32, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41));
    v43 = v_shuffle32x4(v42, v42, 2, 3, 4, 5);
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(as_f32((uint32_t)v43) + v44, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = a1->f0x94_32;
    v48 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    v49 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43) + 3.1415927f), v43, v48), v48);
    if (__builtin_expect(!!(v47 == 1), 1)) {
        if (as_f32((uint32_t)v49) > 0.0f) {
            v50 = as_f32((uint32_t)v49) + -6.2831855f;
            goto L_b5;
        }
    }
    if (v47 != 2) {
        v50 = as_f32((uint32_t)v49);
    } else {
        v50 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), insert128(v49, as_u32(as_f32((uint32_t)v49) + 6.2831855f), 0, 32), v49));
    }
L_b5:
    v51 = local_178;
    v52 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    v53 = v51 & v52;
    v54 = local_168;
    v55 = v_fcmp_ugt32x4(v_fadd32x4(v53, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v56 = rcpps(v52);
    v57 = v_fmuladd32x4(v_fmuladd32x4(v56, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56));
    v58 = (uint32_t)v54;
    v59 = v_select32x4(v55, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v54, v2, 1, 3), v2, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
    v60 = local_1a8;
    v61 = v_fmuladd32x4(v_fneg32x4(v2), v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = rsqrtps(v61);
    v63 = (uint32_t)v60;
    v64 = v_select32x4(v55, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61), v60, 1, 3), v_shuffle64x2(v60, v2, 1, 2), 2, 0, 6, 4), v_fmul32x4(v57, v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
    v65 = rcpps(v64);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v59);
    v67 = rcpps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51 & v66);
    v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmuladd32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v70, v69), v_fadd32x4(v69, v68 & ((v66 & local_188) | local_198))));
    v73 = local_158;
    v74 = v55 & v_select32x4(v_fcmp_oeq32x4(v64, 0), v_select32x4(v_fcmp_olt32x4(0, v59), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, 0), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v59, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
    v75 = f32_fma(v50, as_f32((uint32_t)v73), as_f32((uint32_t)v_shuffle32x4(v74, v74, 2, 3, 4, 5)));
    v76 = insert128(v73, as_u32(v75), 0, 32);
    v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v78 = fmodf(v75 + v77, 6.2831855f);
    v79 = as_f32((uint32_t)v78) - v77;
    v80 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32));
    return as_f64(v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v75 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75 + 3.1415927f), v76, v80), v80));
}

void sub_142b6a570(void *a1, struct s_142b6a570_1 *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(v256_u *)(a1 + 48);
    *(v256_u *)a2 = *(v256_u *)(a1 + 16);
    *(v256_u *)&a2->f0x20_32 = v1;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(a3 + 32);
    v7 = a2->f0x8_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x38_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x14_32;
    v13 = a2->f0x20_32;
    v14 = a2->f0x24_32;
    v15 = a2->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v17 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return;
}

void sub_142b6a660(void *a1, struct s_142b6a660_1 *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(v256_u *)(a1 + 112);
    *(v256_u *)a2 = *(v256_u *)(a1 + 80);
    *(v256_u *)&a2->f0x20_32 = v1;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(a3 + 32);
    v7 = a2->f0x8_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x38_32;
    v11 = a2->f0x10_32;
    v12 = a2->f0x14_32;
    v13 = a2->f0x20_32;
    v14 = a2->f0x24_32;
    v15 = a2->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v17 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return;
}

void sub_142b6a750(void *a1, void *a2, struct s_142b6a750_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 160);
    v1 = a3->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x20_32;
    v4 = *(uint128_t *)a3;
    v5 = a3->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v2);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v2, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7));
    v9 = a3->f0x10_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v4), v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fcmp_ugt32x4(v_fadd32x4(v12, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v12));
    v14 = v_select32x4(v13, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v4, *(uint128_u *)&a3->f0x10_32, 1, 3), v4, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v15 = v_select32x4(v13, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10), v6, 1, 2), insert128(v6, (uint64_t)v4, 64, 64), 2, 0, 6, 4), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v16 = rcpps(v15);
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v14);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v25 = v13 & v_select32x4(v_fcmp_oeq32x4(v15, v17), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24));
    v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v27 = *(uint128_t *)a2;
    v28 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v30 & u128(0x100000001, 0x100000001);
    v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v37 = v_select32x4(v_eq32x4(v35, 0), v36, v34);
    v38 = v_select32x4(v_sub32x4(0, v35), v36, v34);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v40 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v40, v41);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v27, v42, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}

void sub_142b6ab10(void *a1, void *a2, struct s_142b6ab10_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 176);
    v1 = a3->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x20_32;
    v4 = *(uint128_t *)a3;
    v5 = a3->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v2);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v2, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7));
    v9 = a3->f0x10_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v4), v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fcmp_ugt32x4(v_fadd32x4(v12, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v12));
    v14 = v_select32x4(v13, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v4, *(uint128_u *)&a3->f0x10_32, 1, 3), v4, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v15 = v_select32x4(v13, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10), v6, 1, 2), insert128(v6, (uint64_t)v4, 64, 64), 2, 0, 6, 4), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v16 = rcpps(v15);
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v14);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v25 = v13 & v_select32x4(v_fcmp_oeq32x4(v15, v17), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24));
    v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v27 = *(uint128_t *)a2;
    v28 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v30 & u128(0x100000001, 0x100000001);
    v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v37 = v_select32x4(v_eq32x4(v35, 0), v36, v34);
    v38 = v_select32x4(v_sub32x4(0, v35), v36, v34);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v40 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v40, v41);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v27, v42, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}
