#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14494e5a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f7440.h"
#include "americas/src/sub_story/game/network/network_14494e4a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"

void class_1466a1a40::vf4(struct s_14494e5a0_1 *a2, uint64_t a3)
{
    uint128_t xmm9;
    uint128_t xmm7;
    int32_t v1, v138, v161, v162;
    struct s_14494e5a0_33 *v2;
    struct s_14494e5a0_35 *v3;
    uint8_t v4, v7, v8, v20;
    uint64_t v5, v139, v143, v147, v149, v151, v157;
    float v6, v66, v84, v107, v131, v144, v158;
    void *v9, *v137, *v152, *v160;
    struct s_14494e5a0_41 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v140, v141, v142, v148, v150,
        v153, v154, v155;
    struct s_14494e5a0_43 *v108;
    struct s_14494e5a0_45 *v145;
    struct s_14494e5a0_46 *v146;
    struct s_14494e5a0_48 *v156;
    struct s_14494e5a0_50 *v159;
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[80];
    uint8_t local_120[17];
    uint8_t local_108[12];
    uint8_t local_f8[12];

    *(ptr_u *)&local_1d8[24] = this;
    v1 = a2->f0x20_32;
    if (v1 != 2) {
        return;
    }
    v2 = ((struct s_14494e5a0_33 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14494e5a0_35 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[24] + 8)));
    if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16)))) == 0) {
        return;
    }
    VCALL(v2, 18)(v2, &local_188, 1);
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2, 1);
    *(uint64_u *)&local_120[8] = v4 != 255 ? (uint64_t)v2 : 0;
    *(ptr_u *)local_120 = (void *)&g_1462feb60;
    *(uint8_t *)&local_120[16] = v4;
    v5 = sub_1408ca8b0(((struct class_14669edf0 *)(local_120)));
    v6 = v3->f0x10_f32;
    *(uint64_u *)&local_1d8[16] = v5;
    if (v6 != 0.0f) {
        *(uint128_t *)local_1d8 = 0;
        v7 = v3->f0x18_8;
        v8 = v7;
        if (v7 != 0 || v3->f0x19_8 == 1) {
            v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 56) + 152);
            v10 = (struct s_14494e5a0_41 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
            *(ptr_u *)local_178 = local_1b8;
            *(ptr_u *)&local_178[8] = (void *)sub_14494f390;
            *(ptr_u *)local_1b8 = local_1d8;
            *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_178[24] = (void *)sub_140004380;
            sub_14521d610(((struct s_14521d610_0 *)(v10->f0x68_64)), ((struct s_140045f20_0 *)(local_178)));
            v11 = *(uint128_t *)local_1d8;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            *(uint128_t *)local_1d8 = v16;
            v8 = v3->f0x18_8;
        } else {
            v16 = 0;
        }
        if (__builtin_expect(!!((v8 & 1) == 0), 1)) {
            VCALL(v2, 60)(v2, local_f8);
            v17 = *(uint32_u *)local_f8;
            v18 = *(uint32_u *)&local_f8[4];
            v19 = *(uint32_u *)&local_f8[8];
            VCALL(v2, 17)(v2, local_178);
            v20 = v3->f0x19_8;
            v21 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_178))), 0, 0, 1, 6, 3);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
            v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            *(uint128_t *)&local_1b8[16] = v26;
            v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            *(uint128_t *)&local_178[64] = v28;
            if (__builtin_expect(!!(v20 != 1), 0)) {
                v29 = (uint128_t)as_u32(v3->f0xc_f32 * 0.017453292f);
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            } else {
                v31 = *(uint128_t *)local_1d8;
                v32 = v_fmul32x4(v31, v31);
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rsqrtps(v34);
                v36 = *(uint32_u *)&local_1d8[8];
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v39 = rcpps(v38);
                v40 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
                v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v37);
                v42 = rcpps(v41);
                v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
                v45 = v_fmul32x4(v44, v44);
                v46 = v_fmul32x4(v45, v45);
                v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v43 & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v44)));
                v30 = v_select32x4(v_fcmp_oeq32x4(v38, v40), v_select32x4(v_fcmp_olt32x4(0, v37), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v37, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47));
            }
            v48 = v_fmul32x4(v30, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v50 = v_sitof32x4(v49);
            v51 = v49 & u128(0x100000001, 0x100000001);
            v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v30, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
            v55 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v_select32x4(v_eq32x4(v51, 0), v54, v55);
            v57 = v_select32x4(v_sub32x4(0, v51), v54, v55);
            v58 = v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0);
            v59 = v_eq32x4(v58, v58);
            v60 = v_select32x4(v_eq32x4(v_sub32x4(v49, v59) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
            v61 = v_shuffle32x4(v_fmul32x4(v_select32x4(v58, v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v28, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v27, 0x3f800000))), v60, 0, 1, 2, 7);
            v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
            v63 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
            v64 = v_fmuladd32x4(v63, v27, v_fmul32x4(v62, *(uint128_u *)&local_178[64]));
            v65 = v_fadd32x4(v64, v64);
            v66 = v3->f0x8_f32;
            v67 = (uint128_t)as_u32(v66 * 0.01111111f);
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 3, 3, 7, 7), *(uint128_u *)&local_1b8[16]), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)));
            v70 = (uint128_t)as_u32(v66 * 0.017453292f);
            v71 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v72 = v_sitof32x4(v71);
            v73 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v73);
            v77 = v71 & u128(0x100000001, 0x100000001);
            v78 = v_select32x4(v_eq32x4(v77, 0), v76, v75);
            v79 = v_select32x4(v_sub32x4(0, v77), v76, v75);
            v80 = v_fmul32x4(v69, v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v81 = v_fmul32x4(v69, v_select32x4(v_eq32x4(v_sub32x4(v71, v59) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v82 = v_shuffle32x4(v81, v81, 1, 0, 7, 7);
            v83 = v_fadd32x4(v82, v80);
            v16 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v82, v80), v83, 0, 4, 1, 5), v_shuffle32x4(v69, v83, 2, 1, 5, 7), 2, 1, 4, 6);
        } else if (v3->f0x19_8 == 0) {
            v84 = v3->f0xc_f32;
            v85 = (uint64_t)v16;
            v86 = v_shuffle32x4(v85, v85, 1, 2, 0, 3);
            v87 = v_shuffle32x4(v85, v85, 2, 0, 1, 3);
            v88 = (uint128_t)as_u32(v84 * 0.008726646f);
            v89 = (uint128_t)as_u32(v84 * 0.005555555f);
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            v91 = (v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v92 = v_ftosi_rtz32x4(v_fadd32x4(v90, v91));
            v93 = v_sitof32x4(v92);
            v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
            v97 = v92 & u128(0x100000001, 0x100000001);
            v98 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v99 = v_select32x4(v_eq32x4(v97, 0), v96, v98);
            v100 = v_select32x4(v_sub32x4(0, v97), v96, v98);
            v101 = v_select32x4(v_eq32x4(v_sub32x4(v92, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
            v102 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v87, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v86, 0x3f800000))), v101, 0, 1, 2, 7);
            v103 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
            v104 = v_fneg32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7));
            v105 = v_fmuladd32x4(v104, v86, v_fmul32x4(v103, v87));
            v106 = v_fadd32x4(v105, v105);
            v16 = v_fadd32x4(v_fmuladd32x4(v106, v_shuffle32x4(v101, v101, 3, 3, 7, 7), v85), v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v103)));
        }
        v107 = v3->f0x10_f32;
        xmm9 = local_188;
        VCALL(v2, 22)(v2, local_1b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123) != 1) {
            local_198 = *(uint128_t *)local_1b8;
        } else {
            v108 = (struct s_14494e5a0_43 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
            v109 = v108->f0x40_32;
            v110 = v108->f0x44_32;
            v111 = v108->f0x48_32;
            VCALL(v2, 17)(v2, local_178);
            v112 = *(uint128_t *)local_178;
            v113 = *(uint128_t *)&local_178[32];
            v114 = *(uint128_t *)&local_178[16];
            v115 = v_shuffle32x4(v112, v113, 0, 4, 1, 5);
            v116 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
            local_198 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v112, v113, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v115, v116, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v115, v116, 0, 4, 1, 5), v_shuffle32x4(v109, v109, 0, 0, 0, 0))))), *(uint128_u *)local_1b8);
        }
        sub_1448f7440(v2, local_178, &local_198);
        VCALL(v2, 23)(v2, local_1b8);
        v117 = *(uint128_t *)local_178;
        v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = rsqrtps(v120);
        v122 = *(uint128_t *)local_1b8;
        v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = v_shuffle32x4((uint128_t)v3->f0x2c_32, (uint128_t)v3->f0x1c_32, 0, 4, 2, 3);
        v128 = v_shuffle32x4((uint128_t)v3->f0x34_32, (uint128_t)v3->f0x24_32, 0, 4, 2, 3);
        v129 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v125), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v120), 0, 4, -1, -1), v127), v_fsub32x4(v_shuffle32x4((uint128_t)v3->f0x30_32, (uint128_t)v3->f0x20_32, 0, 4, 2, 3), v127)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v_shuffle32x4((uint128_t)v3->f0x38_32, (uint128_t)v3->f0x28_32, 0, 4, 2, 3), v128), v128);
        v130 = (uint128_t)as_u32(v107 * (as_f32((uint32_t)v129) * as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 3, 3))));
        xmm7 = v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(xmm9, v16));
    }
    v131 = v3->f0x14_f32;
    if (v131 != 0.0f) {
        VCALL(v2, 62)(v2, local_108);
        v132 = *(uint32_u *)local_108;
        v133 = *(uint32_u *)&local_108[4];
        v134 = *(uint32_u *)&local_108[8];
        VCALL(v2, 17)(v2, local_178);
        v135 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)local_178)));
        if (v3->f0x1a_8 != 0) {
            v135 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v136 = v3->f0x14_32;
        xmm9 = v_fmul32x4(v_fmul32x4(v135, local_188), v_shuffle32x4(v136, v136, 0, 0, 0, 0));
    }
    v137 = (void *)v2->f0x0_64;
    *(ptr_u *)&local_1b8[16] = v2;
    VTCALL(v137, 19)(v2, local_1b8, 1);
    if (*(uint32_u *)&local_1d8[16] == 0) {
        return;
    }
    v138 = *(uint64_u *)&local_1d8[16];
    v139 = (v138 & 0x7fff) << 1;
    v140 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v138);
    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
    v142 = v_fmul32x4(xmm7, v141);
    v143 = 0;
    do {
        sub_1406a0ed0(((struct class_14669edf0 *)(local_120)), ((struct s_14001b020_1 *)(local_1d8)), (uint32_t)v143);
        v144 = v3->f0x10_f32;
        if (v144 != 0.0f) {
            v145 = (struct s_14494e5a0_45 *)sub_14494f3d0(*(uint16_u *)(*(uint64_u *)&local_1d8[24] + 16), ((struct s_14036ec40_0 *)(a2->f0x0_64)), (uint16_t)v143);
            *(uint128_t *)(((char *)((void *)v145)) + 32) = 0;
            *(uint128_t *)(((char *)((void *)v145)) + 48) = v142;
            v145->f0x48_16 = 0;
            v146 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_1d8));
            if (v146 == NULL) {
                v145->f0x44_32 = 26;
                v147 = *(uint32_u *)&local_1d8[8];
            } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1d8))) < 0) {
                v145->f0x44_32 = 26;
                v147 = *(uint32_u *)&local_1d8[8];
            } else {
                v147 = *(uint32_u *)&local_1d8[8];
                v145->f0x44_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v146, 52))(v146, v147);
            }
            v145->f0x40_8 = 1;
            v148 = *(uint128_t *)local_1b8;
            if (__builtin_expect(!!((uint32_t)v147 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v146->f0x8_64)))), 0)) {
                v149 = (uint64_t)local_178;
                v150 = 0;
            } else {
                v151 = VCALL(v146, 30)(v146, (uint32_t)v147);
                VCALL(v146, 33)(v146, (uint32_t)v151, local_178);
                v149 = (uint64_t)local_178;
                v150 = *(uint128_t *)&local_178[16];
            }
            v152 = *(ptr_u *)&local_1b8[16];
            v153 = v_fsub32x4(v150, v148);
            VCALL(v152, 17)(v152, v149);
            v154 = (uint32_t)v153;
            v155 = v_fmuladd32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), *(uint128_u *)local_178)));
            v156 = (struct s_14494e5a0_48 *)sub_14494f3d0(*(uint16_u *)(*(uint64_u *)&local_1d8[24] + 16), ((struct s_14036ec40_0 *)(a2->f0x0_64)), (uint16_t)(*(uint64_u *)&local_1d8[16] + v143));
            *(uint128_t *)(((char *)((void *)v156)) + 32) = 0;
            *(uint128_t *)(((char *)((void *)v156)) + 48) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7)), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v_shuffle32x4(v142, v142, 1, 2, 4, 7)));
            v156->f0x48_16 = 1;
            if (__builtin_expect(!!((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1d8))) < 0), 0)) {
                v157 = 26;
            } else {
                v157 = VCALL(v146, 52)(v146, (uint32_t)v147);
            }
            v156->f0x44_32 = v157;
        }
        v158 = v3->f0x14_f32;
        if (v158 == 0.0f) goto continue_b44;
        v159 = (struct s_14494e5a0_50 *)sub_14494f3d0(*(uint16_u *)(*(uint64_u *)&local_1d8[24] + 16), ((struct s_14036ec40_0 *)(a2->f0x0_64)), (uint16_t)(v139 + v143));
        *(uint128_t *)(((char *)((void *)v159)) + 32) = 0;
        *(uint128_t *)(((char *)((void *)v159)) + 48) = v_fmul32x4(xmm9, v141);
        v159->f0x48_16 = 1;
        v160 = *(ptr_u *)local_1d8;
        if (v160 == NULL) {
            v161 = 26;
        } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1d8))) < 0) {
            v161 = 26;
        } else {
            v161 = ((uint32_t (*)(FD_ANYARGS))VCALL(v160, 52))(v160, *(uint32_u *)&local_1d8[8]);
        }
        v159->f0x44_32 = v161;
    continue_b44:
        v162 = (uint32_t)v143 + 1;
        v143 = v162;
    } while (*(uint32_u *)&local_1d8[16] != v162);
    return;
}

int32_t sub_14494f390(void *a1, struct s_14494f390_1 *a2)
{
    struct s_14494f390_32 *v1;
    void *v2;

    v1 = (struct s_14494f390_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    do {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 1) {
            *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)(((char *)((void *)v1)) + 48));
        }
        v1 = (struct s_14494f390_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return 0;
}

uint64_t sub_14494f3d0(uint32_t a1, struct s_140b98260_0 *a2, uint16_t a3)
{
    return ((uint64_t)(sub_14166d960(a2, a3 | (a1 << 16), 0)));
}
