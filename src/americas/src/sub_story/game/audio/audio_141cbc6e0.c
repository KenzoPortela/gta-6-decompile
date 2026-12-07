#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbc6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/network/network_141a4bf60.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/audio/audio_1430a9800.h"
#include "americas/src/sub_story/game/audio/audio_1430a9840.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/audio/audio_1430be090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/network/network_145810690.h"

void sub_141cbc6e0(struct class_1463c9590 *a1)
{
    struct s_141667d80_0 *v1;
    struct s_141cbc6e0_32 *v2;
    void *v3, *v7;
    uint8_t v4, v12, v20;
    uint16_t v5;
    uint64_t v6, v8, v32, v33, v34, v35, v37, v38, v39, v40, v84, v142, v162;
    struct s_141cbc6e0_33 *v9;
    uint32_t v10, v11, v13;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v36,
        v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    struct s_141cbc6e0_35 *v46;
    uint8_t local_2b9;
    uint64_t local_2b8;
    uint32_t local_2ac;
    uint8_t local_2a8[128];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[48];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    if (a1->f0x250_64 == 0) {
        return;
    }
    if (a1->f0x240_64 == 0) {
        return;
    }
    v1 = (struct s_141667d80_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141cbc6e0_32 *)sub_141a4bf60(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145810690(a1) == 0) {
        return;
    }
    v3 = (void *)a1->f0x2d0_64;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 19))(v3);
    local_2b9 = v4;
    v5 = v2->f0x48_16;
    *(ptr_u *)&local_2a8[56] = v3;
    v6 = v4 != 0 ? (uint64_t)v3 : 0;
    *(uint64_u *)&local_2a8[64] = v6;
    local_2b8 = v5;
    if (v5 == 0) {
        return;
    }
    v7 = *(ptr_u *)&local_2a8[56];
    *(uint64_u *)&local_2a8[72] = v2->f0x40_64;
    local_2b8 = (uint32_t)local_2b8 << 3;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(*(uint64_u *)&local_2a8[72] + v8);
        if (v9 == NULL) goto continue_b33;
        v10 = v9->f0xe0_32;
        local_2ac = v10;
        if (v10 == 0) goto continue_b33;
        v11 = v9->f0x110_32;
        if (v11 != 0) {
            if (v11 != 1) {
                local_198 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_198, local_108);
                v7 = (void *)sub_1430a9840(a1->f0x2d0_64, a1->f0x2d8_64, local_108);
            } else {
                local_188 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_188, local_f8);
                v7 = (void *)sub_1430a9800(a1->f0x2d0_64, a1->f0x2d8_64, local_f8);
            }
            v6 = __clobbered_rcx;
        }
        if (v7 == NULL) {
            return;
        }
        if (local_2b9 == 0) {
            v12 = 0;
        } else {
            v12 = (uint8_t)sub_140005970((v6 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_2a8[56] + 230));
        }
        VCALL(v7, 3)(v7, local_178);
        v13 = v9->f0xe4_32;
        if (v13 > 3) {
            return;
        }
        v14 = *(uint128_t *)local_178;
        v15 = *(uint128_t *)&local_178[16];
        v16 = *(uint128_t *)&local_178[32];
        v17 = *(uint128_t *)&local_178[48];
        switch ((uint64_t)v13) {
        case 0:
            break;
        case 1:
            VCALL(v7, 5)(v7, local_2a8);
            v17 = *(uint128_t *)local_2a8;
            break;
        case 2:
            VCALL(v7, 18)(v7, local_2a8, 1);
            v17 = *(uint128_t *)local_2a8;
            break;
        case 3:
            v18 = *(uint128_t *)((void *)a1 + 704);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
                return;
            }
            v19 = (uint32_t)v18;
            v17 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17)));
            break;
        default:
            __unreachable();
        }
        if ((v12 & local_2b9) != 1) {
            v20 = v9->f0x114_32;
            if ((v20 & 1) != 0) {
                sub_144fde440(a1->f0x240_64 + 320, local_2a8, 0);
                v21 = *(uint128_t *)local_2a8;
                v22 = *(uint32_u *)&local_2a8[12];
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = *(uint128_t *)&local_2a8[16];
                v25 = v_fadd32x4(v21, v21);
                v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
                v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
                v30 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v23)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v23), v29, v_fmul32x4(v26, v25)), v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_2a8[32]);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_1b8 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v24);
                local_1a8 = v17;
                local_1c8 = v30;
                v32 = (uint64_t)local_2a8;
                v33 = (uint64_t)&local_1a8;
                v34 = (uint64_t)&local_1b8;
                v35 = (uint64_t)&local_1c8;
                sub_143093780(v32, v33, v34, v35);
                v17 = *(uint128_t *)local_2a8;
            } else if ((v20 & 2) != 0) {
                v36 = *(uint128_t *)&local_178[16];
                local_1e8 = *(uint128_t *)&local_178[48];
                local_1d8 = v17;
                local_1f8 = v36;
                v37 = (uint64_t)local_2a8;
                v38 = (uint64_t)&local_1d8;
                v39 = (uint64_t)&local_1e8;
                v40 = (uint64_t)&local_1f8;
                sub_143093780(v37, v38, v39, v40);
                v17 = *(uint128_t *)local_2a8;
            }
        } else {
            sub_144fde440(a1->f0x240_64 + 320, local_2a8, 0);
            v41 = *(uint128_t *)local_2a8;
            v42 = *(uint32_u *)&local_2a8[12];
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = *(uint128_t *)&local_2a8[16];
            v45 = *(uint128_t *)&local_2a8[32];
            v46 = *(ptr_u *)&local_2a8[64];
            v47 = v_fadd32x4(v41, v41);
            v48 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v49 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
            v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
            v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v52 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v43));
            v53 = v_fmuladd32x4(v_fneg32x4(v43), v51, v_fmul32x4(v48, v47));
            v54 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v55 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v45);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = (uint32_t)sub_1430bca50(v46);
            local_208 = v17;
            local_228 = v55;
            local_218 = v_fmuladd32x4(0, v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3), v45), v_fneg32x4(v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(0, v_fmul32x4(v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3), v45), v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v44))))));
            sub_143093780(local_2a8, &local_208, &local_218, &local_228);
            v58 = *(uint128_t *)local_2a8;
            ((void (*)(FD_ANYARGS))sub_1430bcab0)(((uint64_t)local_2a8 & 0xffffffffffffff00) | v46->f0xe6_8, v46->f0xf8_32,   &v59);
            v60 = (uint32_t)v59;
            v17 = v_fmuladd32x4(v16, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v15), 0, v_fmuladd32x4(v14, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fneg32x4(v58)))));
        }
        v61 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v62 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v63 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
        v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
        v66 = v_fadd32x4(v65, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
        v67 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v62, v65), v66, 0, 1, 2, 7));
        v68 = rsqrtps(v67);
        v69 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
        v70 = v_fadd32x4(v69, v64);
        v71 = v_fsub32x4(v69, v64);
        v72 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
        v73 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
        v74 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
        v75 = (uint32_t)v72;
        v76 = (uint32_t)v14;
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v79 = (uint32_t)v_fcmp_olt32x4(0, v66);
        v80 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v78) & v_fcmp_olt32x4(v77, v78), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v61), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v74, v74, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
        v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v82 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81);
        v83 = v_fround_rtz32x4(v_fmul32x4(v17, v82));
        v84 = v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
        *(uint128_t *)&local_2a8[96] = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v84 << 64) | v84, 0, 1, 2, 4);
        v85 = v_fmuladd32x4(v16, v16, v_fmuladd32x4(v15, v15, v_fmul32x4(v14, v14)));
        v86 = rsqrtps(v85);
        *(uint128_t *)&local_2a8[80] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v9 + 240))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v9 + 256))) & 7) != 0) {
            if ((v2->f0x50_8 & 8) != 0) {
                v87 = u128(0x3f80000000000000, 0x0);
            } else {
                v88 = *(uint128_t *)((void *)v9 + 256);
                v89 = v_shuffle32x4(v_shuffle32x4(v88, insert128(v88, as_u32(as_f32((uint32_t)v88) * 0.017453292f), 0, 32), 4, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v88, v88, 1, 2, 6, 7), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 3, 4, 5);
                v90 = v_shuffle32x4(v89, v89, 0, 2, 7, 5);
                v91 = v_fmul32x4(v90, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v93 = v_sitof32x4(v92);
                v94 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93, v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v90, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v95 = v_fmul32x4(v94, v94);
                v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v97 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
                v98 = v92 & u128(0x100000001, 0x100000001);
                v99 = v_select32x4(v_eq32x4(v98, 0), v97, v96);
                v100 = v_select32x4(v_sub32x4(0, v98), v97, v96);
                v101 = v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
                v102 = v_select32x4(v_eq32x4(v_sub32x4(v92, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
                v103 = (uint32_t)v101;
                v104 = (uint32_t)v102;
                v105 = v_shuffle32x4(v101, v102, 2, 2, 6, 6);
                v106 = v_shuffle32x4(v102, v101, 2, 2, 6, 6);
                v87 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v101, v102, 1, 1, 5, 5), v_shuffle32x4(v104, v104, 0, 0, 0, 0)), v_shuffle32x4(v105, v105, 0, 2, 5, 7), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v101, 1, 1, 5, 5), v_shuffle32x4(v103, v103, 0, 0, 0, 0)), v_shuffle32x4(v106, v106, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x8000000000000000));
            }
            v107 = v_fadd32x4(v87, v87);
            v108 = v_shuffle32x4(v87, v87, 3, 3, 7, 7);
            v109 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v110 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
            v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
            v112 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
            v113 = v_fmuladd32x4(v110, v107, v_fmul32x4(v111, v108));
            v114 = v_fmuladd32x4(v_fneg32x4(v108), v112, v_fmul32x4(v109, v107));
            v115 = v_fmuladd32x4(v_fneg32x4(v112), v110, v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v116 = v_shuffle32x4(v114, v_shuffle32x4(v115, v113, 0, 5, 2, 3), 4, 5, 2, 3);
            v117 = v_shuffle32x4(v113, v_shuffle32x4(v114, v115, 0, 5, 2, 3), 4, 5, 2, 3);
            v118 = v_shuffle32x4(v115, v_shuffle32x4(v113, v114, 0, 5, 2, 3), 4, 5, 2, 3);
            v119 = 0;
        } else {
            v116 = *(uint128_t *)((void *)v9 + 16);
            v117 = *(uint128_t *)((void *)v9 + 32);
            v118 = *(uint128_t *)((void *)v9 + 48);
            v119 = *(uint128_t *)((void *)v9 + 64);
        }
        v120 = v_shuffle32x4(v118, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
        v122 = v_fadd32x4(v121, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
        v123 = v_shuffle32x4(v_shuffle32x4(v116, v117, 4, 5, 2, 3), v118, 0, 5, 2, 3);
        v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 4);
        v125 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v120, v121), v122, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v126 = rsqrtps(v125);
        v127 = v_shuffle32x4(v_shuffle32x4(v117, v118, 4, 5, 2, 3), v116, 2, 0, 5, 4);
        v128 = v_fadd32x4(v124, v127);
        v129 = v_fsub32x4(v127, v124);
        v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v125, v_fmul32x4(v126, v126)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v131 = v_shuffle32x4(v128, v129, 4, 1, 2, 3);
        v132 = v_shuffle32x4(v128, v129, 0, 5, 2, 3);
        v133 = v_shuffle32x4(v117, v117, 1, 1, 5, 5);
        v134 = (uint32_t)v130;
        v135 = (uint32_t)v116;
        v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        v137 = *(uint128_t *)&local_2a8[80];
        v138 = v_shuffle32x4(v118, v118, 2, 2, 6, 6);
        v139 = (uint32_t)v_fcmp_olt32x4(0, v122);
        v140 = v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 3, 3, 7, 7), v_shuffle32x4(v129, v125, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v136, v138) & v_fcmp_olt32x4(v133, v138), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v128, v129, 1, 0, 6, 6), v125, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v136, v133), v_fmul32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v132, v132, 1, 2), v125, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 2, 5, 4), v125, 4, 1, 2, 3)))));
        v141 = v_fround_rtz32x4(v_fmul32x4(v119, v82));
        v142 = v_truncsats32to16x4(v_ftosi_rtz32x4(v141));
        v143 = v_shuffle32x4(v_shuffle32x4(v119, v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), v119), 4, 5, 2, 3), ((uint128_t)v142 << 64) | v142, 0, 1, 2, 4);
        v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v145 = v_fmul32x4(v137, v_fmuladd32x4(v_shuffle64x2(v144, v144, 1, 3), 0x4200000042000000, v143));
        v146 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
        v147 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7));
        v148 = v_fmuladd32x4(v147, v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7), v146));
        v149 = v_fadd32x4(v148, v148);
        v150 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
        v151 = *(uint128_t *)&local_2a8[96];
        v152 = (uint32_t)v80;
        *(uint128_t *)&local_2a8[112] = v151;
        v153 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
        v154 = v_shuffle32x4(v153, v140, 0, 5, 2, 7);
        v155 = v_shuffle32x4(v153, v140, 4, 1, 2, 7);
        v156 = v_fmuladd32x4(v116, v116, v_fmuladd32x4(v117, v117, v_fmul32x4(v118, v118)));
        v157 = rsqrtps(v156);
        v158 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v150, v149, v_fadd32x4(v151, v145)), v_fmuladd32x4(v147, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v146))), *(uint128_u *)&local_2a8[112], 0, 1, 2, 7);
        v159 = v_fmul32x4(v137, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v156) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v156));
        v160 = v_fround_rtz32x4(v_fmul32x4(v158, v82));
        v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v160));
        v162 = sub_1430be5a0(a1->f0x10_64);
        *(uint128_t *)local_138 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v155, v155, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle64x2(v140, v153, 1, 2), v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v154, v154, 3, 2, 5, 4), v_fmul32x4(v140, v150))));
        *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v160), u128(0x4200000042000000, 0x4200000042000000), v158), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v158), 0, 1, 2, 7);
        *(uint128_t *)&local_138[32] = v159;
        sub_140dec2c0(*(uint64_u *)a1->f0x250_64, v9, local_138, local_2ac, (uint8_t)v162 ^ 1);
        v6 = __clobbered_rcx;
    continue_b33:
        v8 = v8 + 8;
    } while (local_2b8 != v8);
    return;
}
