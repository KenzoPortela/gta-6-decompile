#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a29090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_144a29090(struct s_144a29090_0 *a1, void *a2, struct s_144a29090_2 *a3)
{
    struct s_144a29090_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    void *v3, *v14, *v16, *v25, *v27;
    struct s_144a29090_33 *v5;
    uint32_t v20;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144a29090_32 *)sub_1450bb780(a3->f0x9c_32);
    local_e8 = *(uint128_t *)(a2 + 48);
    sub_1400e2180(v1->f0x8_64, &local_d8, &local_e8);
    v2 = *(uint32_u *)&g_14abbef54;
    v3 = (void *)a1 + 32;
    v4 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fsub32x4(local_d8, *(uint128_u *)v3));
    *(uint128_t *)v3 = local_d8;
    v5 = (struct s_144a29090_33 *)a1->f0x18_64;
    v6 = *(uint32_u *)&g_14abbef4c;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a3 + 80)), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a3 + 96)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v13 = *(uint128_t *)((void *)v5 + 32);
    v14 = (void *)a1 + 48;
    v15 = v_fmuladd32x4(v7, v_fmul32x4(pshufb(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7)), v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v13), u128(0xf0e0d0c80808080, 0x302010007060504)), *(uint128_u *)((void *)v5 + 48)), *(uint128_u *)v14);
    *(uint128_t *)v14 = v15;
    v16 = (void *)a1 + 64;
    v17 = *(uint128_t *)v16;
    v18 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v17, v7)), *(uint128_u *)((void *)v5 + 64), v15);
    *(uint128_t *)v14 = v18;
    v19 = powf(v5->f0x58_32, v7);
    v20 = v5->f0x50_32;
    v21 = powf(v5->f0x54_32, v7);
    v22 = powf(v20, v7);
    v23 = v_fmul32x4(v18, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, v21, 0, 4, 2, 3), v19, 0, 1, 4, 3), v22, 0, 1, 2, 4));
    *(uint128_t *)v14 = v23;
    v24 = v_fadd32x4(v17, v23);
    *(uint128_t *)v16 = v24;
    v25 = a2 + 32;
    v26 = *(uint128_t *)v25;
    v27 = a2 + 16;
    v28 = *(uint128_t *)v27;
    v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
    v34 = v_fmul32x4(v33, v26);
    v35 = v_fmuladd32x4(v_fneg32x4(v26), v33, u128(0x8000000080000000, 0x8000000080000000));
    v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v36, v_shuffle32x4(v28, v28, 1, 2, 4, 7)));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
    v44 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v37));
    v45 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    v46 = rcpps(v45);
    v47 = v_fmuladd32x4(v_fneg32x4(v44), v44, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
    v49 = v_shuffle32x4(v44, v43, 2, 0, 6, 4);
    v50 = rsqrtps(v47);
    v51 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = v_fcmp_ugt32x4(v_fadd32x4(v51, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v51));
    v53 = v_select32x4(v52, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v47), v34, 1, 3), v44, 0, 2, 5, 4), v_fmul32x4(v48, v_shuffle32x4(v35, v35, 1, 1, 5, 5)));
    v54 = v_select32x4(v52, v_fmul32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v48, v_shuffle32x4(v43, v43, 1, 1, 5, 5)));
    v55 = rcpps(v53);
    v56 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v54);
    v58 = rcpps(v57);
    v59 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v60 = v_select32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v57);
    v61 = v_fmul32x4(v60, v60);
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v59 & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v60)));
    v64 = v_select32x4(v_fcmp_oeq32x4(v53, v56), v_select32x4(v_fcmp_olt32x4(0, v54), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v53, v56), v_fadd32x4(v63, v_select32x4(v_fcmp_olt32x4(v54, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v63));
    v65 = v_fadd32x4(v_shuffle32x4(v_select32x4(v52, v64, (uint128_t)(uint64_t)v_fmul32x4(v45, 0x3fc90fdb)), v64, 0, 5, 2, 3), v24);
    v66 = v_fmul32x4(v65, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v67 = (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v68 = v_ftosi_rtz32x4(v_fadd32x4(v66, v67));
    v69 = v_sitof32x4(v68);
    v70 = v_fmuladd32x4(v69, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v65));
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v68 & u128(0x100000001, 0x100000001);
    v74 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
    v75 = v_select32x4(v_eq32x4(v73, 0), v74, v72);
    v76 = v_select32x4(v_sub32x4(0, v73), v74, v72);
    v77 = v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
    v78 = v_select32x4(v_eq32x4(v_sub32x4(v68, v_eq32x4(v67, v67)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
    v79 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
    v80 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
    v81 = v_shuffle32x4(v78, v77, 2, 6, 3, 7);
    v82 = v_shuffle32x4(v81, 0x3f800000, 1, 0, 4, 4);
    v83 = v_fmul32x4(v_shuffle32x4(v77, v78, 0, 0, 4, 4), v82);
    *(uint128_t *)a2 = v_fmuladd32x4(v83, v_fmul32x4(v79, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v81, v80));
    *(uint128_t *)v27 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v77, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v82);
    *(uint128_t *)v25 = v_fmuladd32x4(v_fneg32x4(v83), v_fmul32x4(v80, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v79, v81));
    return;
}
