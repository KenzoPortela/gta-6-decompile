#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383b2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

void sub_14383b2d0(struct s_14383b2d0_0 *a1, void *a2, void *a3, int32_t a4)
{
    struct s_14383b2d0_32 *v1;
    struct s_14383b2d0_33 *v2;
    uint64_t v3, v5, v10, v12;
    uint32_t v4;
    struct s_14383b2d0_34 *v6;
    struct s_14383b2d0_35 *v7;
    struct s_14383b2d0_36 *v8;
    struct s_14383b2d0_37 *v9;
    float v11;
    struct s_14383b2d0_38 *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89;
    uint8_t local_118[64];
    uint8_t local_d8[12];

    if (a1 == NULL) {
        return;
    }
    if (a4 == -1) {
        return;
    }
    v1 = (struct s_14383b2d0_32 *)sub_144db62b0(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x83c_8 <= a4) {
        return;
    }
    v2 = (struct s_14383b2d0_33 *)sub_1450e17d0(v1, (uint32_t)a4);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x2c_32 != 1) {
        v3 = sub_1450e1760(v2, 0, 0xffffffff);
        v4 = v3;
    } else if ((int32_t)v2->f0x28_32 < 1) {
        v4 = 0xffffffff;
    } else {
        v5 = sub_141479ec0(v2, 0);
        v4 = v5;
    }
    v6 = (struct s_14383b2d0_34 *)sub_144eb3780(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14383b2d0_35 *)sub_14096f870(v6->f0x8_64, v6->f0xf40_32, (uint32_t)a4);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14383b2d0_36 *)v7->f0x10_64;
    v9 = (struct s_14383b2d0_37 *)a1->f0x20_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x60_64;
    }
    v11 = v8->f0x30_f32;
    sub_14096f7c0(v8, local_d8, v10);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    if ((int32_t)v4 >= 0) {
        if (v4 < v1->f0x83d_8) {
            sub_14096f920(local_118, a1, v4);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_118)) & 7) == 0) {
                v12 = sub_140970550(v1, v4);
                if ((uint32_t)v12 != -1) {
                    v13 = (struct s_14383b2d0_38 *)VCALL(a1, 22)(a1, v4);
                    sub_144f4f860(v13->f0x28_64, v13->f0x38_64, (uint32_t)v12, local_118);
                }
            }
        }
    }
    v14 = *(uint32_u *)local_d8;
    v15 = *(uint32_u *)&local_d8[4];
    v16 = *(uint128_t *)((void *)a1 + 64);
    v17 = *(uint128_t *)((void *)a1 + 80);
    v18 = *(uint32_u *)&local_d8[8];
    v19 = *(uint128_t *)((void *)a1 + 96);
    v20 = *(uint32_u *)&local_118[8];
    v21 = *(uint32_u *)&local_118[24];
    v22 = *(uint32_u *)&local_118[40];
    v23 = *(uint128_t *)((void *)a1 + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
    v26 = *(uint32_u *)local_118;
    v27 = *(uint32_u *)&local_118[4];
    v28 = *(uint32_u *)&local_118[16];
    v29 = *(uint32_u *)&local_118[20];
    v30 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v31 = *(uint32_u *)&local_118[32];
    v32 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v33 = *(uint32_u *)&local_118[36];
    v34 = (uint32_t)v25;
    v35 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v36 = (uint128_t)as_u32(v11 * 0.63661975f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = v_ftosi_rtz32x4(v38);
    v40 = v_sitof32x4(v39);
    v41 = v39 & u128(0x100000001, 0x100000001);
    v42 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v46 = v_select32x4(v_eq32x4(v41, 0), v45, v44);
    v47 = v_select32x4(v_sub32x4(0, v41), v45, v44);
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_fmuladd32x4(v_fneg32x4(v49), v30, v_fmul32x4(v48, v32));
    v51 = v_fmuladd32x4(v32, v49, v_fmul32x4(v48, v30));
    v52 = v_shuffle32x4(v51, v35, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
    v54 = v_shuffle32x4(v_shuffle32x4(v51, v35, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v55 = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
    v56 = v_shuffle32x4(v52, v53, 2, 6, 3, 7);
    v57 = v_fmuladd32x4(v54, v54, v_fmuladd32x4(v56, v56, v_fmul32x4(v55, v55)));
    v58 = rsqrtps(v57);
    v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58);
    v62 = (uint32_t)v61;
    v63 = v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v50);
    v64 = v_fmul32x4(v51, v_shuffle32x4(v62, v62, 0, 0, 0, 0));
    v65 = v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v35);
    v66 = v_shuffle32x4(v65, v_shuffle32x4(v64, v63, 0, 5, 2, 3), 4, 5, 2, 3);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 6), v_shuffle32x4(v66, v66, 1, 2, 4, 5));
    v68 = v_shuffle32x4(v_shuffle32x4(v64, v63, 4, 5, 2, 3), v65, 0, 5, 2, 3);
    v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
    v70 = v_fadd32x4(v67, v_shuffle32x4(v66, v66, 0, 1, 6, 4));
    v71 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v66, v67), v70, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = rsqrtps(v71);
    v73 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
    v74 = v_shuffle32x4(v65, v65, 2, 2, 6, 6);
    v75 = v_shuffle32x4(v_shuffle32x4(v63, v65, 4, 5, 2, 3), v64, 2, 0, 5, 4);
    v76 = (uint32_t)v64;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = v_fadd32x4(v75, v69);
    v79 = v_fsub32x4(v75, v69);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v81 = v_shuffle32x4(v78, v79, 4, 1, 2, 3);
    v82 = v_shuffle32x4(v78, v79, 0, 5, 2, 3);
    v83 = (uint32_t)v80;
    v84 = (uint32_t)v_fcmp_olt32x4(0, v70);
    v85 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v_shuffle32x4(v79, v71, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v77, v74) & v_fcmp_olt32x4(v73, v74), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v78, v79, 1, 0, 6, 6), v71, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v73), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v82, v82, 1, 2), v71, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v81, v81, 0, 2, 5, 4), v71, 4, 1, 2, 3)))));
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    *(uint128_t *)a3 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0) | v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
    *(uint128_t *)a2 = v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23))));
    return;
}
