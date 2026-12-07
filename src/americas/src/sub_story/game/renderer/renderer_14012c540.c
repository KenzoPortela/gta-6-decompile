#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140554b30.h"
#include "americas/src/sub_story/game/peds/peds_1408211d0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/physics/physics_1440d5d50.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

void sub_14012c540(struct s_14012c540_0 *a1, struct s_14012c540_1 *a2, int32_t a3, uint8_t a4)
{
    void *v1, *v57, *v111;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167;
    uint32_t v32;
    struct s_14012c540_32 *v55;
    struct s_140554b30_0 *v58;
    uint64_t v89, v109, v110, v151;
    struct s_14012c540_35 *v108;
    uint8_t v112, v113, v114, v115, v116, v117, v118;
    struct s_14547cdc0_0 *v119;
    struct s_14012c540_34 *v120;
    uint8_t local_188[128];
    uint8_t local_108[32];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xc_32 = 0x3f800000;
    v1 = (void *)a1 + 32;
    *(uint64_u *)v1 = 0x3f8000003f800000;
    *(uint64_u *)(v1 + 8) = 0x3f8000003f800000;
    if (a2 == NULL) {
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v3 = *(uint128_t *)((void *)a2 + 96);
        v4 = *(uint128_t *)((void *)a2 + 80);
        v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3), u128(0x3f800000, 0x0));
        v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v6, v_fmul32x4(v5, v12));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmul32x4(v18, v18), v17);
            v20 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v19, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        } else {
            v21 = v_fmuladd32x4(u128(0x3f800000, 0x0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v12));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = rsqrtps(v24);
                v26 = v_fmul32x4(v_fmul32x4(v25, v25), v24);
                v20 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            } else {
                v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v6, v_fmul32x4(v5, 0x3f800000));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000);
            }
        }
        v32 = a2->f0x30_32;
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7)), v12, v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
        v34 = v_shuffle32x4(v11, v_shuffle32x4(v20, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = v_shuffle32x4(v_shuffle32x4(v20, v33, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
        v38 = v_fadd32x4(v37, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
        v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v34, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = rsqrtps(v39);
        v41 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
        v42 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v43 = v_shuffle32x4(v_shuffle32x4(v33, v11, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v44 = (uint32_t)v20;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_fadd32x4(v43, v36);
        v47 = v_fsub32x4(v43, v36);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
        v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
        v51 = (uint32_t)v48;
        v52 = *(uint128_t *)((void *)a2 + 112);
        v53 = (uint32_t)v_fcmp_olt32x4(0, v38);
        v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v42) & v_fcmp_olt32x4(v45, v42), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v41), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
        if (((uint32_t)28 >> (v32 & 0x1f)) & 1) {
            v55 = (struct s_14012c540_32 *)sub_144faf160(a2->f0x9c_32);
            if (v55 != NULL && v55->f0xb0_8 == 1) {
                sub_1440d5d50(v55, local_188);
                if ((uint8_t)sub_1408211d0(v55->f0x190_32) == 0) {
                    sub_144faf320(v55, local_108);
                    v52 = *(uint128_t *)&local_108[16];
                    v54 = *(uint128_t *)local_108;
                } else {
                    v54 = *(uint128_t *)local_188;
                    if ((v_fcmp_une32x4(v54, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v56 = *(uint128_t *)&local_188[16];
                        if ((uint32_t)(v56 >> 96) == 0) {
                            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) == 7 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_188[32])) & 7) == 0) {
                                sub_144faf320(v55, local_108);
                                v52 = *(uint128_t *)&local_108[16];
                                v54 = *(uint128_t *)local_108;
                                goto L_b15;
                            }
                        }
                    }
                    if (v55->f0xb7_8 == 0) {
                        v52 = *(uint128_t *)&local_188[16];
                    } else {
                        sub_144faf320(v55, local_108);
                        v52 = *(uint128_t *)&local_108[16];
                        v54 = *(uint128_t *)local_108;
                    }
                }
            }
        }
    L_b15:
        v2 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v3, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((uint8_t)v32 != 3) {
            if (a3 < 0) goto L_14012cacb;
            *(uint64_u *)&local_188[80] = 0x8000000080000000;
            *(uint64_u *)&local_188[88] = 0x8000000080000000;
            *(uint128_t *)&local_188[64] = v52;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_188 = 0x3f800000;
            *(uint32_u *)&local_188[20] = 0x3f800000;
            *(uint32_u *)&local_188[40] = 0x3f800000;
            v57 = (void *)a2->f0x0_64;
            if (((a4 ^ 1) | ((uint8_t)v32 != 2)) != 0) {
                VTCALL(v57, 27)(a2, (uint32_t)a3, local_188);
            } else {
                v58 = (struct s_140554b30_0 *)VTCALL(v57, 18)(a2);
                sub_140554b30(v58, (uint32_t)a3, local_188);
            }
            v59 = *(uint128_t *)local_188;
            v60 = *(uint128_t *)&local_188[16];
            v61 = *(uint128_t *)&local_188[32];
            v62 = *(uint32_u *)&local_188[20];
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = v_shuffle32x4(v61, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 6), v_shuffle32x4(v64, v64, 1, 2, 4, 5));
            v66 = v_fadd32x4(v65, v_shuffle32x4(v64, v64, 0, 1, 6, 4));
            v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v64, v65), v66, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = rsqrtps(v67);
            v69 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v61, 0, 5, 2, 3);
            v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 4);
            v71 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v59, 2, 0, 5, 4);
            v72 = v_fadd32x4(v70, v71);
            v73 = v_fsub32x4(v71, v70);
            v74 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
            v75 = v_shuffle32x4(v72, v73, 4, 1, 2, 3);
            v76 = v_shuffle32x4(v72, v73, 0, 5, 2, 3);
            v77 = (uint32_t)v74;
            v78 = *(uint32_u *)local_188;
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = *(uint32_u *)&local_188[40];
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = *(uint128_t *)&local_188[64];
            v83 = *(uint128_t *)&local_188[48];
            v84 = (uint32_t)v_fcmp_olt32x4(0, v66);
            v85 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_shuffle32x4(v73, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v63, v81) & v_fcmp_olt32x4(v79, v81), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v72, v73, 1, 0, 6, 6), v67, 0, 1, 6, 3), v_shuffle32x4(v74, v74, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v79, v63), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
            v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
            v88 = v_fround_rtz32x4(v_fmul32x4(v83, v87));
            v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            v90 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), ((uint128_t)v89 << 64) | v89, 0, 1, 2, 4);
            v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v92 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v93 = v_fmuladd32x4(v61, v61, v_fmuladd32x4(v60, v60, v_fmul32x4(v59, v59)));
            v94 = v_fmul32x4(v2, v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v90));
            v95 = v85 ^ *(uint128_u *)&local_188[80];
            *(uint128_t *)&local_188[112] = v82;
            v96 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
            v97 = v_fmuladd32x4(v96, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v92));
            v98 = v_shuffle32x4(v95, v85, 0, 5, 2, 7);
            v99 = v_shuffle32x4(v95, v85, 4, 1, 2, 7);
            v100 = v_fadd32x4(v97, v97);
            v101 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
            v102 = (uint32_t)v54;
            v103 = rsqrtps(v93);
            v104 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v101, v100, v_fadd32x4(v82, v94)), v_fmuladd32x4(v96, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v92))), *(uint128_u *)&local_188[112], 0, 1, 2, 7);
            v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v93);
            v106 = u128(0x4200000042000000, 0x4200000042000000);
            v107 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v99, v99, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v85, v95, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 3, 2, 5, 4), v_fmul32x4(v101, v85))));
        } else {
            if (a3 < 0) goto L_14012cacb;
            *(uint64_u *)&local_188[80] = 0x8000000080000000;
            *(uint64_u *)&local_188[88] = 0x8000000080000000;
            *(uint128_t *)&local_188[64] = v52;
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_188 = 0x3f800000;
            *(uint32_u *)&local_188[20] = 0x3f800000;
            *(uint32_u *)&local_188[40] = 0x3f800000;
            if (a4 == 0) {
                v108 = (struct s_14012c540_35 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
                if (v108 != NULL && (int32_t)v108->f0x1d4_32 > a3) {
                    sub_144ec0a70(class_1462e6510__vf21((struct class_1462e6510 *)a2), (uint32_t)a3, local_188);
                }
            } else {
                v109 = sub_144d9fa40(a2->f0x9c_32);
                v110 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v111 = (void *)(v109 + v110);
                v112 = *(uint8_t *)(v111 + 24);
                if (v112 != 30) {
                    v113 = v112;
                } else {
                    v114 = *(uint8_t *)(v111 + 25);
                    if (v114 != 30) {
                        v113 = v114;
                    } else {
                        v115 = *(uint8_t *)(v111 + 26);
                        if (v115 != 30) {
                            v113 = v115;
                        } else {
                            v116 = *(uint8_t *)(v111 + 27);
                            if (v116 != 30) {
                                v113 = v116;
                            } else {
                                v117 = *(uint8_t *)(v111 + 28);
                                if (v117 != 30) {
                                    v113 = v117;
                                } else {
                                    v118 = *(uint8_t *)(v111 + 29);
                                    if (v118 == 30) goto L_14012cb08;
                                    v113 = v118;
                                }
                            }
                        }
                    }
                }
                v119 = *(ptr_u *)(v109 + ((uint64_t)v113 << 3) + 160);
                if (v119 != NULL) {
                    sub_14547cdc0(v119, local_108);
                    if (*(int32_u *)(*(uint64_u *)&local_108[8] + 468) > a3) {
                        sub_1453fe500(local_108, (uint32_t)a3, local_188);
                    }
                    v120 = (struct s_14012c540_34 *)sub_1451cc460(a2->f0x9c_32);
                    if (v120 == NULL) {
                        sub_144e2aa90(local_108);
                    } else {
                        v121 = sub_1400e2fa0(v120->f0xd0_64, v120->f0x5f0_32, 0);
                        *(float_u *)&local_188[56] = as_f32((uint32_t)v121) + *(float_u *)&local_188[56];
                        sub_144e2aa90(local_108);
                    }
                }
            }
        L_14012cb08:
            v122 = *(uint128_t *)local_188;
            v123 = *(uint128_t *)&local_188[16];
            v124 = *(uint128_t *)&local_188[32];
            v125 = v_shuffle32x4(v124, v_shuffle32x4(v122, v123, 0, 5, 2, 3), 4, 5, 2, 3);
            v126 = v_shuffle32x4(v_shuffle32x4(v122, v123, 4, 5, 2, 3), v124, 0, 5, 2, 3);
            v127 = v_shuffle32x4(v126, v126, 1, 2, 4, 4);
            v128 = v_fadd32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 6), v_shuffle32x4(v125, v125, 1, 2, 4, 5));
            v129 = v_fadd32x4(v128, v_shuffle32x4(v125, v125, 0, 1, 6, 4));
            v130 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v125, v128), v129, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v131 = rsqrtps(v130);
            v132 = v_shuffle32x4(v_shuffle32x4(v123, v124, 4, 5, 2, 3), v122, 2, 0, 5, 4);
            v133 = v_fadd32x4(v127, v132);
            v134 = v_fsub32x4(v132, v127);
            v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v136 = v_shuffle32x4(v133, v134, 4, 1, 2, 3);
            v137 = v_shuffle32x4(v133, v134, 0, 5, 2, 3);
            v138 = *(uint32_u *)&local_188[20];
            v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
            v140 = (uint32_t)v135;
            v141 = *(uint32_u *)local_188;
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v143 = *(uint128_t *)&local_188[64];
            v144 = *(uint128_t *)&local_188[48];
            v145 = *(uint32_u *)&local_188[40];
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = (uint32_t)v_fcmp_olt32x4(0, v129);
            v148 = v_select32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v135, v135, 3, 3, 7, 7), v_shuffle32x4(v134, v130, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v142, v146) & v_fcmp_olt32x4(v139, v146), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v133, v134, 1, 0, 6, 6), v130, 0, 1, 6, 3), v_shuffle32x4(v135, v135, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v142, v139), v_fmul32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v137, v137, 1, 2), v130, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v136, v136, 0, 2, 5, 4), v130, 4, 1, 2, 3), v_shuffle32x4(v140, v140, 0, 0, 0, 0)))));
            v149 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v149, v149);
            v150 = v_fround_rtz32x4(v_fmul32x4(v144, v87));
            v151 = v_truncsats32to16x4(v_ftosi_rtz32x4(v150));
            v152 = v_shuffle32x4(v_shuffle32x4(v144, v_fmuladd32x4(v_fneg32x4(v150), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), ((uint128_t)v151 << 64) | v151, 0, 1, 2, 4);
            v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v154 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v155 = v_fmuladd32x4(v124, v124, v_fmuladd32x4(v123, v123, v_fmul32x4(v122, v122)));
            v156 = v_fmul32x4(v2, v_fmuladd32x4(v_shuffle64x2(v153, v153, 1, 3), 0x4200000042000000, v152));
            v157 = v148 ^ *(uint128_u *)&local_188[80];
            *(uint128_t *)&local_188[96] = v143;
            v158 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
            v159 = v_fmuladd32x4(v158, v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v154));
            v160 = v_shuffle32x4(v157, v148, 0, 5, 2, 7);
            v161 = v_shuffle32x4(v157, v148, 4, 1, 2, 7);
            v162 = v_fadd32x4(v159, v159);
            v163 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
            v164 = (uint32_t)v54;
            v165 = rsqrtps(v155);
            v104 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v163, v162, v_fadd32x4(v143, v156)), v_fmuladd32x4(v158, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v154))), *(uint128_u *)&local_188[96], 0, 1, 2, 7);
            v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v155);
            v106 = u128(0x4200000042000000, 0x4200000042000000);
            v107 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v161, v161, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v148, v157, 1, 2), v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v160, v160, 3, 2, 5, 4), v_fmul32x4(v163, v148))));
        }
        v166 = v_fround_rtz32x4(v_fmul32x4(v104, v87));
        v167 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v166));
        *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v166), v106, v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v104), 0, 1, 2, 7);
        *(uint128_t *)a1 = v107;
        v2 = v_fmul32x4(v2, v105);
        *(uint128_t *)v1 = v2;
        goto L_b42;
    L_14012cacb:
        *(uint128_t *)a1 = v54;
        *(uint128_t *)((void *)a1 + 16) = v52;
        *(uint128_t *)v1 = v2;
    }
L_b42:
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 8) = 0x3f8000003f800000;
    }
    return;
}
