#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b10a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea30.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07260.h"
#include "americas/src/sub_story/game/scene/scene_142c07310.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07d30.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

void sub_143b10a00(struct s_143b10a00_0 *a1, struct s_143b10a00_1 *a2)
{
    uint32_t v1, v3, v4, v5, v14, v22, v109, v214;
    uint64_t v2, v11, v12, v17, v18, v25, v28, v217, v218, v220, v221;
    void *v6, *v7, *v13, *v20, *v29, *v31, *v213;
    v256_t v8;
    uint128_t v9, v10, v15, v16, v21, v24, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v59, v60, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v168, v170, v171, v172, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v215,
        v216;
    struct s_142c0d9e0_1 *v19, *v26, *v27;
    int32_t v23;
    float v42, v54, v55, v57, v58, v61, v62, v107, v108, v110, v111, v164, v165, v166, v167, v169, v173,
        v193;
    struct s_1450cb0e0_0 *v219;
    uint32_t local_5fc;
    uint128_t local_5f8;
    uint8_t local_5e0[120];
    uint8_t local_568[144];
    uint128_t local_4d8;
    uint8_t local_4c8[96];
    uint8_t local_418[12];
    uint8_t local_408[128];
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[64];
    uint8_t local_318[128];
    uint8_t local_298[128];
    uint8_t local_218[292];

    if (a1->f0x38_64 == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144eea0c0(v1);
    if (v2 != 0) {
        v3 = v1;
    } else {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x1001a, 1, 1, 1, 1, 5);
        v4 = a1->f0x9c_32;
        v2 = sub_144eea0c0(v4);
        if (v2 == 0) {
            return;
        }
        v3 = v4;
    }
    if ((uint8_t)sub_140850ec0(a1, 4) != 0) {
        if (sub_144e98ba0(v3) != 0) {
            sub_1401565c0(v3);
        }
    }
    if ((uint8_t)sub_14159e9d0(a1) == 0) {
        if ((uint8_t)sub_14159ea30(a1) == 0) goto L_143b10b30;
    }
    v5 = a1->f0x34_32;
    if (!((v5 >> 20) & 1)) {
        a1->f0x34_32 = v5 | 0x100000;
    }
L_143b10b30:
    if ((uint8_t)sub_145d9fb60(a1) != 0) {
        v6 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
        if (v6 != NULL) {
            v7 = *(ptr_u *)v6;
            VTCALL(v7, 15)(v6, v7);
        }
    }
    v8 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_358[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_358 = v8;
    v9 = *(uint128_t *)((void *)a1 + 112);
    *(uint64_u *)local_318 = 0;
    *(uint64_u *)&local_318[16] = 0x3f800000;
    *(uint64_u *)&local_318[24] = 0;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint64_u *)&local_318[40] = 0;
    *(uint64_u *)&local_318[32] = 0x3f80000000000000;
    *(uint64_u *)&local_318[48] = 0;
    *(uint64_u *)&local_318[56] = 0x3f800000;
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_358[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    sub_143b11f00(local_318, local_358, a2);
    v11 = v2 + 3728;
    v12 = v2 + 3248;
    v13 = (void *)((a2->f0x0_8 & 1) == 0 ? v12 : v11);
    v14 = a2->f0x4_32;
    if (v14 > 1) {
        if (v14 == 2) {
            *(uint64_u *)local_218 = 0;
            *(uint32_u *)&local_218[8] = 0;
            sub_142c07d30(local_218, *(uint64_u *)(a1->f0x20_64 + 96));
            sub_142c0de30(v13, local_218);
        }
    } else {
        *(uint8_t *)local_218 = 0;
        *(uint64_u *)&local_218[16] = 0x3f800000;
        *(uint64_u *)&local_218[24] = 0;
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint64_u *)&local_218[40] = 0;
        *(uint64_u *)&local_218[32] = 0x3f80000000000000;
        *(uint64_u *)&local_218[48] = 0;
        *(uint64_u *)&local_218[56] = 0x3f800000;
        *(uint128_t *)&local_218[64] = 0;
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), 0));
        v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        *(uint128_t *)&local_218[80] = v_shuffle32x4(v_fmul32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v17 << 64) | v17, 0, 1, -1, 4);
        *(uint32_u *)&local_218[96] = 0x3f800000;
        *(uint128_u *)&local_218[100] = 0;
        *(uint32_u *)&local_218[116] = 0x42c80000;
        *(uint8_t *)&local_218[120] = 0;
        *(uint64_u *)&local_218[128] = 0x3f800000;
        *(uint64_u *)&local_218[136] = 0;
        *(uint32_u *)&local_218[144] = 0;
        *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[172] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_218[204] = 0x7f7fffff;
        *(uint64_u *)&local_218[208] = 0;
        *(uint64_u *)&local_218[216] = 0x3f800000;
        *(uint64_u *)&local_218[224] = 0x3f80000000000000;
        *(uint64_u *)&local_218[232] = 0;
        *(v256_u *)&local_218[240] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[260] = v256(0, 0, 0, 0);
        sub_142c07260(local_218, a1);
        sub_143b12570(local_318, local_218, local_358, a2);
        sub_142c0de10(v13, local_218);
    }
    *(uint64_u *)local_5e0 = 0;
    if ((a2->f0x0_8 & 8) != 0) {
        *(uint64_u *)local_5e0 = a2->f0xa0_64;
        v18 = (uint64_t)local_5e0;
    } else {
        v18 = 0;
    }
    sub_142c0de50(v13, local_318, a1->f0x38_64, a2->f0x8_32, v18, 0, a2->f0xc_32);
    v19 = (struct s_142c0d9e0_1 *)a2->f0xb0_64;
    if (v19 != NULL) {
        v20 = (void *)a2 + 80;
        v21 = *(uint128_t *)v20;
        local_388 = *(uint128_t *)((void *)v19 + 112);
        sub_144dc3790(&local_388, local_568);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v21, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v21 = *(uint128_t *)local_568;
        }
        *(uint64_u *)local_408 = 0;
        *(uint64_u *)&local_408[16] = 0x3f800000;
        *(uint64_u *)&local_408[24] = 0;
        *(uint64_u *)&local_408[40] = 0;
        *(uint64_u *)&local_408[32] = 0x3f80000000000000;
        *(uint64_u *)&local_408[48] = 0;
        *(uint64_u *)&local_408[56] = 0x3f800000;
        v22 = *(uint32_u *)&g_14abbef4c;
        *(v256_u *)&local_408[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_408[96] = v256(0, 0, 0, 0);
        v23 = *(uint32_u *)(v13 + 24);
        if (v23 < 1) {
            v24 = 0;
        } else {
            v25 = sub_142c07d60((uint32_t)v23, (uint32_t)((uint32_t)v23 + (uint64_t)*(uint32_u *)(v13 + 16) - 1));
            v24 = *(uint32_u *)(*(uint64_u *)(v13 + 8) + ((int64_t)(int32_t)v25 << 7) + 4);
        }
        local_378 = v21;
        if ((uint8_t)sub_142c0d010(v13, &local_378, v19, v24, local_368, 0xbf800000, 0xbf800000, 0xbf800000, local_408, 0, v22) != 0) {
            memcpy(local_4c8, a2, 172);
            v26 = (struct s_142c0d9e0_1 *)a2->f0xb0_64;
            *(ptr_u *)local_418 = v26;
            sub_1450caf90(v26, local_418);
            v27 = (struct s_142c0d9e0_1 *)a2->f0xb0_64;
            *(uint32_u *)&local_418[8] = a2->f0xb8_32;
            v28 = *(uint64_u *)atan2f;
            v29 = (void *)a2 + 64;
            v30 = v_fsub32x4(v21, *(uint128_u *)v29);
            v31 = (void *)a2 + 32;
            v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34);
            v37 = v_select32x4(v36, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v30), *(uint128_t *)v31);
            v38 = ((fn_t)v28)(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v37, v37, 1, 1, 3, 3), v36, v35);
            sub_142c0d9e0(&local_4d8, v27, *(uint32_u *)&local_408[4]);
            v39 = *(uint128_t *)v29;
            v40 = local_4d8;
            v41 = *(uint128_t *)v31;
            v42 = a2->f0x28_f32;
            v43 = v_fsub32x4(v40, v39);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
            v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46), v_fmul32x4(v48, v43), v41);
            v50 = ((fn_t)v28)(v49 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v49, v49, 1, 1, 3, 3), v47, v48);
            v51 = v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v37, 0, 6, -1, -1);
            v52 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(v50, v38, 0, 4, 2, 3);
            v53 = v_shuffle32x4(v52, v52, 1, 1, 7, 7);
            v54 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v56 = fmodf(v55 + v54, 6.2831855f);
            v57 = a2->f0xb8_f32;
            v58 = as_f32((uint32_t)v56) - v55;
            *(uint128_t *)&local_568[128] = v53;
            *(uint128_t *)&local_5e0[104] = v39;
            *(uint128_t *)&local_568[112] = v49;
            *(uint128_t *)&local_568[96] = v40;
            local_5fc = as_u32(v42);
            local_5f8 = v41;
            v59 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v56, as_u32(v58), 0, 32));
            v60 = (uint128_t)as_u32(v57) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_568[64] = (uint128_t)as_u32(v57);
            *(uint128_t *)&local_568[80] = v60;
            v61 = as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < as_f32((uint32_t)v60)), 0, 32), v60, (uint128_t)as_u32(f32_min_x86(v57, as_f32((uint32_t)v59))))) + as_f32((uint32_t)v53);
            if (!(v42 > -1.0f)) {
                v62 = -1.5707964f;
            } else if (!(1.0f > v42)) {
                v62 = 1.5707964f;
            } else {
                v62 = as_f32((uint32_t)as_u128(asinf(v42)));
            }
            v63 = (uint128_t)as_u32(0.63661975f * v61);
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            *(uint64_u *)&local_5e0[88] = 0x3f0000003f000000;
            *(uint64_u *)&local_5e0[96] = 0x3f0000003f000000;
            v65 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v66 = v_sitof32x4(v65);
            v67 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v66, v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0)));
            v68 = v_fmul32x4(v67, v67);
            v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
            v70 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v71 = v65 & u128(0x100000001, 0x100000001);
            v72 = v_select32x4(v_eq32x4(v71, 0), v69, v70);
            v73 = v_select32x4(v_sub32x4(0, v71), v69, v70);
            v74 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
            v75 = v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v74);
            v76 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v74, v74)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
            v77 = (uint128_t)as_u32(0.63661975f * v62);
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = v_ftosi_rtz32x4(v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v80 = v_sitof32x4(v79);
            v81 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v80, v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)));
            v82 = v_fmul32x4(v81, v81);
            v83 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
            v84 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v85 = v79 & u128(0x100000001, 0x100000001);
            v86 = v_select32x4(v_eq32x4(v85, 0), v83, v84);
            v87 = v_select32x4(v_sub32x4(0, v85), v83, v84);
            *(uint64_u *)&local_5e0[72] = 0x100000001;
            *(uint64_u *)&local_5e0[80] = 0x100000001;
            v88 = v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
            v89 = v_select32x4(v_eq32x4(v_sub32x4(v79, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)&local_5e0[56] = 0x200000002;
            *(uint64_u *)&local_5e0[64] = 0x200000002;
            v90 = v_fmuladd32x4(v75, 0x3f80000000000000, v_fmul32x4(0x3f800000, v76));
            v91 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v75, v_fmul32x4(v76, 0x3f80000000000000));
            v92 = v_fmuladd32x4(v_fneg32x4(v88), v91, v_fmul32x4(u128(0x3f800000, 0x0), v89));
            v93 = *(uint128_t *)&local_5e0[104];
            v94 = v_fmuladd32x4(v88, u128(0x3f800000, 0x0), v_fmul32x4(v91, v89));
            v95 = local_4d8;
            v96 = v_fmuladd32x4(v_fneg32x4(v92), 0, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90));
            v97 = v_fmuladd32x4(0, v90, v_fmul32x4(v92, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(uint128_t *)&local_4c8[32] = v94;
            *(uint128_t *)&local_4c8[16] = v96;
            *(uint128_t *)&local_4c8[48] = v97;
            *(uint128_t *)&local_4c8[64] = v93;
            *(uint128_t *)&local_4c8[80] = v95;
            v98 = *(uint128_t *)v20;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v98, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v98, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v99 = *(uint128_t *)local_568;
                *(uint128_t *)&local_5e0[8] = v97;
                *(uint128_t *)&local_568[32] = v98;
                *(uint64_u *)&local_5e0[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_5e0[32] = 0x3f8000003f800000;
                *(uint128_t *)&local_568[48] = v94;
                *(uint128_t *)&local_5e0[40] = 0;
                *(uint128_t *)&local_568[16] = v99;
                v100 = v_fsub32x4(v99, v93);
                v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = rsqrtps(v103);
                v105 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v103), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v100), local_5f8);
                v106 = atan2f(v105 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v105, v105, 1, 1, 3, 3));
                v107 = as_f32(local_5fc);
                v108 = as_f32((uint32_t)v_shuffle64x2(v105, v105, 1, 2));
                v109 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108) + -1.0f);
                local_5f8 = 0xbfc90fdb;
                if (!(v107 > -1.0f)) {
                    v110 = -1.5707964f;
                } else if (!(1.0f > v107)) {
                    v110 = 1.5707964f;
                } else {
                    v110 = as_f32((uint32_t)as_u128(asinf(v107)));
                }
                v111 = as_f32(~v109 & (uint32_t)v106);
                v112 = *(uint128_t *)&local_5e0[72];
                v113 = *(uint128_t *)&local_5e0[88];
                v114 = (uint128_t)as_u32(v111 * 0.63661975f);
                v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                v116 = v_ftosi_rtz32x4(v_fadd32x4(v115, (v115 & u128(0x8000000080000000, 0x8000000080000000)) | v113));
                v117 = v_sitof32x4(v116);
                v118 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v117, v_fmuladd32x4(v117, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0)));
                v119 = v_fmul32x4(v118, v118);
                v120 = v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v121 = v_fmuladd32x4(v_fmul32x4(v119, v118), v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v118);
                v122 = v112 & v116;
                v123 = v_select32x4(v_eq32x4(v122, 0), v121, v120);
                v124 = v_select32x4(v_sub32x4(0, v122), v121, v120);
                v125 = *(uint128_t *)&local_5e0[56];
                v126 = v_select32x4(v_eq32x4(v125 & v116, 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000));
                v127 = v_select32x4(v_eq32x4(v125 & v_sub32x4(v116, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000));
                v128 = (uint128_t)as_u32(v110 * 0.63661975f);
                v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                v130 = v_ftosi_rtz32x4(v_fadd32x4(v129, (v129 & u128(0x8000000080000000, 0x8000000080000000)) | v113));
                v131 = v_sitof32x4(v130);
                v132 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v131, v_fmuladd32x4(v131, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v110), 0, 0, 0, 0)));
                v133 = v_fmul32x4(v132, v132);
                v134 = v_fmuladd32x4(v_fmul32x4(v133, v132), v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v132);
                v135 = v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v136 = v112 & v130;
                v137 = v_select32x4(v_eq32x4(v136, 0), v134, v135);
                v138 = v_select32x4(v_sub32x4(0, v136), v134, v135);
                v139 = v_select32x4(v_eq32x4(v125 & v130, 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000));
                v140 = *(uint128_t *)&local_568[48];
                v141 = v_select32x4(v_eq32x4(v125 & v_sub32x4(v130, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000));
                v142 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v126, v_fmul32x4(v127, 0x3f80000000000000));
                v143 = v_fmuladd32x4(v126, 0x3f80000000000000, v_fmul32x4(v127, 0x3f800000));
                v144 = v_fmuladd32x4(v139, u128(0x3f800000, 0x0), v_fmul32x4(v142, v141));
                v145 = *(uint128_t *)&local_5e0[24];
                v146 = v_fmuladd32x4(v_fneg32x4(v139), v142, v_fmul32x4(v141, u128(0x3f800000, 0x0)));
                v147 = *(uint128_t *)&local_5e0[40];
                v148 = v_fmuladd32x4(v_fneg32x4(v146), v147, v_fmul32x4(v143, v145));
                v149 = v_shuffle32x4(v144, 0, 0, 4, 1, 5);
                v150 = v_fmuladd32x4(v147, v143, v_fmul32x4(v146, v145));
                v151 = v_fsub32x4(*(uint128_t *)&local_568[32], *(uint128_u *)&local_568[16]);
                v152 = v_shuffle32x4(v148, v150, 0, 4, 1, 5);
                v153 = (uint32_t)v151;
                v154 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v148, v150, 2, 6, 3, 7), v_shuffle32x4(v144, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v152, v149, 2, 6, 3, 7), v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v149, 0, 4, 1, 5), v_shuffle32x4(v153, v153, 0, 0, 0, 0))));
                v155 = (uint32_t)v154;
                v156 = v_fmuladd32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), *(uint128_t *)&local_5e0[8], v_fmuladd32x4(v140, v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v96, *(uint128_u *)&local_568[96])));
                v157 = v_fsub32x4(v156, *(uint128_u *)&local_5e0[104]);
                *(uint128_t *)&local_5e0[8] = v156;
                v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v161 = rsqrtps(v160);
                v162 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v160), v_fmul32x4(v157, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161)), *(uint128_t *)&local_568[112]);
                v163 = atan2f(v162 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v162, v162, 1, 1, 3, 3));
                v164 = as_f32((uint32_t)v_shuffle64x2(v162, v162, 1, 2));
                v165 = as_f32((uint32_t)*(uint128_t *)&local_568[128]);
                v166 = as_f32(~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v164) ^ 0x80000000), v164)) & (uint32_t)v163) - v165;
                v167 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v166), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v168 = fmodf(v167 + v166, 6.2831855f);
                v169 = as_f32((uint32_t)v168) - v167;
                v170 = *(uint128_t *)&local_568[80];
                v171 = v_select32x4(insert128(v168, (uint32_t)-(int32_t)(v169 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v168, as_u32(v169), 0, 32));
                v172 = *(uint128_t *)&local_568[64];
                v173 = as_f32((uint32_t)v_select32x4(insert128(v171, (uint32_t)-(int32_t)(as_f32((uint32_t)v171) < as_f32((uint32_t)v170)), 0, 32), v170, insert128(v172, as_u32(f32_min_x86(as_f32((uint32_t)v172), as_f32((uint32_t)v171))), 0, 32))) + v165;
                v174 = v_shuffle64x2(v140, v140, 1, 2);
                if (as_f32((uint32_t)v174) > -1.0f) {
                    if (!(1.0f > as_f32((uint32_t)v174))) {
                        v175 = 0x3fc90fdb;
                    } else {
                        v175 = asinf(v174);
                    }
                    local_5f8 = v175;
                }
                v176 = *(uint128_t *)&local_5e0[88];
                v177 = *(uint128_t *)&local_5e0[56];
                v178 = (uint128_t)as_u32(v173 * 0.63661975f);
                v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                v180 = v_ftosi_rtz32x4(v_fadd32x4(v179, (v179 & u128(0x8000000080000000, 0x8000000080000000)) | v176));
                v181 = v_sitof32x4(v180);
                v182 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v181, v_fmuladd32x4(v181, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v173), (uint128_t)as_u32(v173), 0, 0, 0, 0)));
                v183 = *(uint128_t *)&local_5e0[72];
                v184 = v_fmul32x4(v182, v182);
                v185 = v_fmuladd32x4(v_fmul32x4(v184, v182), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v182);
                v186 = v180 & v183;
                v187 = v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v188 = v_select32x4(v_eq32x4(v186, 0), v185, v187);
                v189 = v_select32x4(v_sub32x4(0, v186), v185, v187);
                v190 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
                v191 = v_select32x4(v_eq32x4(v177 & v180, 0), v188, v190);
                v192 = v_select32x4(v_eq32x4(v177 & v_sub32x4(v180, v_eq32x4(v190, v190)), 0), v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000));
                v193 = as_f32((uint32_t)local_5f8);
                v194 = (uint128_t)as_u32(v193 * 0.63661975f);
                v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
                v196 = v_ftosi_rtz32x4(v_fadd32x4(v195, (v195 & u128(0x8000000080000000, 0x8000000080000000)) | v176));
                v197 = v_sitof32x4(v196);
                v198 = v_fmuladd32x4(v197, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v197, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v193), (uint128_t)as_u32(v193), 0, 0, 0, 0)));
                v199 = v_fmul32x4(v198, v198);
                v200 = v_fmuladd32x4(v_fmul32x4(v199, v198), v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v198);
                v201 = v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v202 = v196 & v183;
                v203 = v_select32x4(v_eq32x4(v202, 0), v200, v201);
                v204 = v_select32x4(v_sub32x4(0, v202), v200, v201);
                v205 = v_select32x4(v_eq32x4(v177 & v196, 0), v203, v203 ^ u128(0x8000000080000000, 0x8000000080000000));
                v206 = v_fmuladd32x4(v191, 0x3f80000000000000, v_fmul32x4(0x3f800000, v192));
                v207 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v191, v_fmul32x4(v192, 0x3f80000000000000));
                v208 = *(uint128_t *)&local_5e0[24];
                v209 = v_select32x4(v_eq32x4(v177 & v_sub32x4(v196, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v204, v204 ^ u128(0x8000000080000000, 0x8000000080000000));
                v210 = *(uint128_t *)&local_5e0[40];
                v211 = v_fmuladd32x4(v_fneg32x4(v205), v207, v_fmul32x4(u128(0x3f800000, 0x0), v209));
                *(uint128_t *)&local_4c8[32] = v_fmuladd32x4(v205, u128(0x3f800000, 0x0), v_fmul32x4(v207, v209));
                v212 = *(uint128_t *)&local_5e0[8];
                *(uint128_t *)&local_4c8[16] = v_fmuladd32x4(v_fneg32x4(v211), v210, v_fmul32x4(v206, v208));
                *(uint128_t *)&local_4c8[48] = v_fmuladd32x4(v210, v206, v_fmul32x4(v211, v208));
                *(uint128_t *)&local_4c8[80] = v212;
            }
            *(uint64_u *)local_298 = 0;
            *(uint64_u *)&local_298[16] = 0x3f800000;
            *(uint64_u *)&local_298[24] = 0;
            *(uint64_u *)&local_298[40] = 0;
            *(uint64_u *)&local_298[32] = 0x3f80000000000000;
            *(uint64_u *)&local_298[48] = 0;
            *(uint64_u *)&local_298[56] = 0x3f800000;
            *(v256_u *)&local_298[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_298[96] = v256(0, 0, 0, 0);
            sub_143b11f00(local_298, local_358, local_4c8);
            v213 = (void *)((a2->f0x0_8 & 1) == 0 ? v12 : v11);
            v214 = a2->f0x4_32;
            if (v214 > 1) {
                if (v214 == 2) {
                    *(uint64_u *)local_218 = 0;
                    *(uint32_u *)&local_218[8] = 0;
                    sub_142c07d30(local_218, *(uint64_u *)(a1->f0x20_64 + 96));
                    sub_142c0de30(v213, local_218);
                }
            } else {
                *(uint8_t *)local_218 = 0;
                *(uint64_u *)&local_218[16] = 0x3f800000;
                *(uint64_u *)&local_218[24] = 0;
                v215 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                *(uint64_u *)&local_218[40] = 0;
                *(uint64_u *)&local_218[32] = 0x3f80000000000000;
                *(uint64_u *)&local_218[48] = 0;
                *(uint64_u *)&local_218[56] = 0x3f800000;
                *(uint128_t *)&local_218[64] = 0;
                v216 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v215), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v215, v215), 0));
                v217 = v_truncsats32to16x4(v_ftosi_rtz32x4(v216));
                *(uint128_t *)&local_218[80] = v_shuffle32x4(v_fmul32x4(v216, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v217 << 64) | v217, 0, 1, -1, 4);
                *(uint32_u *)&local_218[96] = 0x3f800000;
                *(uint128_u *)&local_218[100] = 0;
                *(uint32_u *)&local_218[116] = 0x42c80000;
                *(uint8_t *)&local_218[120] = 0;
                *(uint64_u *)&local_218[128] = 0x3f800000;
                *(uint64_u *)&local_218[136] = 0;
                *(uint32_u *)&local_218[144] = 0;
                *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_218[172] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_218[204] = 0x7f7fffff;
                *(uint64_u *)&local_218[208] = 0;
                *(uint64_u *)&local_218[216] = 0x3f800000;
                *(uint64_u *)&local_218[224] = 0x3f80000000000000;
                *(uint64_u *)&local_218[232] = 0;
                *(v256_u *)&local_218[240] = v256(0, 0, 0, 0);
                *(v256_u *)&local_218[260] = v256(0, 0, 0, 0);
                sub_142c07260(local_218, a1);
                sub_143b12570(local_298, local_218, local_358, local_4c8);
                sub_142c0de10(v213, local_218);
            }
            sub_142c0de50(v213, local_298, a1->f0x38_64, a2->f0x8_32, (a2->f0x0_8 & 8) == 0 ? 0 : (uint64_t)local_5e0, 0, a2->f0xc_32);
            v218 = *(uint64_u *)&local_298[120];
            if (v218 != 0) {
                sub_144d9c130(v218);
            }
            v219 = *(ptr_u *)local_418;
            if (v219 != NULL) {
                sub_1450cb0e0(v219, local_418);
            }
        }
        *(uint32_u *)&local_408[116] = 0;
        v220 = *(uint64_u *)&local_408[120];
        if (v220 != 0) {
            sub_144d9c130(v220);
        }
    }
    if ((a2->f0x0_8 & 0x10) != 0) {
        sub_142c0dcb0(v13, 1.0f);
    }
    v221 = *(uint64_u *)&local_318[120];
    if (v221 != 0) {
        sub_144d9c130(v221);
    }
    return;
}

void sub_143b11f00(struct s_143b11f00_0 *a1, void *a2, struct s_143b11f00_2 *a3)
{
    uint128_t v1, v2, v3, v6, v8, v11, v13, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v78,
        v79, v80, v81, v82, v83;
    uint64_t v4;
    void *v5, *v7, *v9, *v10, *v12, *v15;
    float v14, v18, v19, v20, v70, v71, v72, v73, v74, v75, v76, v77;
    uint32_t v17;
    uint8_t v21;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    a1->f0x4_32 = 0;
    v1 = *(uint128_t *)((void *)a3 + 64);
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    v5 = a2 + 16;
    v6 = *(uint128_t *)v5;
    v7 = a2 + 32;
    v8 = *(uint128_t *)v7;
    v9 = (void *)a1 + 16;
    *(uint128_t *)v9 = *(uint128_t *)a2;
    v10 = (void *)a1 + 32;
    v11 = v_shuffle32x4(v6, *(uint128_u *)v10, 0, 1, 2, 7);
    *(uint128_t *)v10 = v11;
    v12 = (void *)a1 + 48;
    v13 = v_shuffle32x4(v8, *(uint128_u *)v12, 0, 1, 2, 7);
    *(uint128_t *)v12 = v13;
    v14 = a3->f0x68_f32;
    v15 = (void *)a3 + 32;
    v16 = *(uint128_t *)v15;
    if (!(v14 > 0.0f)) {
        v17 = a3->f0x60_32;
    } else {
        v18 = a3->f0x60_f32;
        v19 = a3->f0x64_f32;
        v20 = f32_fma(v19 - v18, v14, v18);
        if (!(v19 > v18)) {
            v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < v19), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v18, v20)));
        } else {
            v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < v18), (uint128_t)as_u32(v18), (uint128_t)as_u32(f32_min_x86(v19, v20)));
        }
    }
    *(uint128_t *)((void *)a1 + 80) = v_fmul32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), v16);
    v21 = a3->f0x0_8;
    if ((v21 & 2) != 0) {
        local_e8 = *(uint128_t *)((void *)a3 + 112);
        sub_143b13080(&local_d8, (void *)a3 + 16, &local_e8, (v21 & 4) >> 2);
        v22 = local_d8;
    } else {
        v22 = *(uint128_t *)((void *)a3 + 112);
    }
    *(uint128_t *)((void *)a1 + 96) = v22;
    v23 = *(uint128_t *)((void *)a3 + 128);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((!(as_f32((uint32_t)v26) > 1.1920929e-7f) && (v27 = *(uint128_t *)((void *)a3 + 144), v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 1.1920929e-7f))) || (a3->f0x0_8 & 0x40) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
        v30 = rsqrtps(v26);
        v31 = *(uint128_t *)a2;
        v32 = *(uint128_t *)v5;
        v33 = *(uint128_t *)v7;
        v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v23), 0x3f80000000000000);
        v35 = (uint32_t)v34;
        v36 = *(uint128_t *)v15;
        v37 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
        v39 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    } else {
        v40 = *(uint128_t *)((void *)a3 + 144);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) == 0) {
            return;
        }
        v31 = *(uint128_t *)a2;
        v32 = *(uint128_t *)v5;
        v33 = *(uint128_t *)v7;
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), u128(0x3f800000, 0x0));
        v46 = (uint32_t)v45;
        v36 = *(uint128_t *)((void *)a3 + 48);
        v37 = v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
        v39 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    }
    v47 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v48, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v49, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_f8 = v11;
        v50 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        v52 = rsqrtps(v51);
        v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), v39, v_fneg32x4(v39)), v52, v52), v51);
        v54 = v_fmul32x4(v48, v48);
        v55 = v_fmuladd32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v54, v54), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v56 = v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v57 = (uint32_t)v56;
        v58 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v50), v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v36);
        v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7)), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
        v65 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v49)), 0, 32) & v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v53, v55)));
        v66 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
        v67 = v_shuffle64x2(v64, v64, 1, 2);
        v68 = cosf(v65);
        v69 = sinf(v65);
        v70 = 1.0f - as_f32((uint32_t)v68);
        v71 = as_f32((uint32_t)v64) * v70;
        v72 = as_f32((uint32_t)v67) * as_f32((uint32_t)v69);
        v73 = as_f32((uint32_t)v66) * v71;
        v74 = as_f32((uint32_t)v67) * v71;
        v75 = as_f32((uint32_t)v67) * (as_f32((uint32_t)v66) * v70);
        v76 = as_f32((uint32_t)v66) * as_f32((uint32_t)v69);
        v77 = as_f32((uint32_t)v64) * as_f32((uint32_t)v69);
        v78 = (uint32_t)v31;
        v79 = v_shuffle32x4(v_shuffle32x4(insert128(v64, as_u32(f32_fma(v70, as_f32((uint32_t)v64) * as_f32((uint32_t)v64), as_f32((uint32_t)v68))), 0, 32), insert128(v66, as_u32(v73 + v72), 0, 32), 0, 4, 2, 3), insert128(v67, as_u32(v74 - v76), 0, 32), 0, 1, 4, 3);
        v80 = v_shuffle32x4(v_shuffle32x4(insert128(v66, as_u32(v73 - v72), 0, 32), insert128(v66, as_u32(f32_fma(v70, as_f32((uint32_t)v66) * as_f32((uint32_t)v66), as_f32((uint32_t)v68))), 0, 32), 0, 4, 2, 3), insert128(v67, as_u32(v75 + v77), 0, 32), 0, 1, 4, 3);
        v81 = v_shuffle32x4(v_shuffle32x4(insert128(v67, as_u32(v74 + v76), 0, 32), insert128(v67, as_u32(v75 - v77), 0, 32), 0, 4, 2, 3), insert128(v67, as_u32(f32_fma(v70, as_f32((uint32_t)v67) * as_f32((uint32_t)v67), as_f32((uint32_t)v68))), 0, 32), 0, 1, 4, 3);
        v82 = (uint32_t)v32;
        v83 = (uint32_t)v33;
        v32 = v_fmuladd32x4(v81, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        v11 = local_f8;
        v33 = v_fmuladd32x4(v81, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        v31 = v_fmuladd32x4(v81, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    }
    *(uint128_t *)v9 = v31;
    *(uint128_t *)v10 = v_shuffle32x4(v32, v11, 0, 1, 2, 7);
    *(uint128_t *)v12 = v_shuffle32x4(v33, v13, 0, 1, 2, 7);
    return;
}

void sub_143b12570(struct s_143b12570_0 *a1, struct s_142c074e0_0 *a2, void *a3, struct s_143b12570_3 *a4)
{
    uint128_t v1, v5, v6, v14, v16, v17, v18, v19, v20, v23, v28, v30, v31, v32, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135;
    void *v2, *v3, *v13, *v25, *v36, *v82, *v136;
    v256_t v4, v90;
    uint64_t v7;
    float v8, v9, v10, v11, v12, v21, v22, v24, v26, v27, v29, v115, v116, v117, v118, v119, v120, v121,
        v122;
    uint8_t v15, v33, v34, v35, v137;
    uint8_t local_1d8[64];
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[80];
    uint8_t local_108[48];

    if (a4->f0x4_32 != 1) {
        return;
    }
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x42c80000;
    *(uint8_t *)&local_108[24] = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_108[32] = 0x3f800000;
    *(uint64_u *)&local_108[40] = 0;
    v2 = (void *)a1 + 16;
    v3 = (void *)a1 + 48;
    v4 = *(v256_u *)v3;
    *(v256_u *)local_158 = *(v256_u *)v2;
    *(v256_u *)&local_158[32] = v4;
    v5 = *(uint128_t *)((void *)a4 + 80);
    v6 = v_fround_rtz32x4(v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1)));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)&local_158[64] = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = a4->f0x60_f32;
    *(float_u *)&local_108[16] = v8;
    v9 = a4->f0x64_f32;
    if (__builtin_expect(!!(v9 > 0.0f && v9 >= v8), 1)) {
        v10 = a4->f0x68_f32;
        if (!(v10 > 0.0f)) {
            v11 = v8;
        } else {
            v12 = f32_fma(v10, v9 - v8, v8);
            if (__builtin_expect(!!(!(v9 > v8)), 0)) {
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8, v12))));
            } else {
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v12))));
            }
        }
        *(float_u *)&local_108[20] = v11;
    }
    sub_143b12fe0(a4->f0xa8_32, local_108, &local_108[4]);
    v13 = (void *)a4 + 112;
    v14 = *(uint128_t *)v13;
    v15 = a4->f0x0_8;
    if ((v15 & 2) == 0) {
        v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)a4 + 16)), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)a4 + 32)), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)((void *)a4 + 48)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    }
    v21 = as_f32((uint32_t)v14) * -0.02f;
    *(uint32_u *)&local_108[8] = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v21 < -1.0f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21) * 0.1f), 0, 32));
    v22 = a4->f0x68_f32;
    if (!(v22 > 0.0f)) {
        v23 = (uint128_t)as_u32(v8);
    } else {
        v24 = f32_fma(v22, v9 - v8, v8);
        if (!(v9 > v8)) {
            v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v8, v24)));
        } else {
            v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v24)));
        }
    }
    v25 = (void *)a4 + 128;
    v26 = as_f32((uint32_t)v23) * 0.05f;
    v27 = a1->f0x60_f32 * -0.02f;
    v28 = ~insert128(v23, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26) * 0.05f), 0, 32);
    v29 = as_f32((uint32_t)v28) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < -1.0f), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32)));
    *(uint32_u *)&local_108[12] = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32));
    v30 = *(uint128_t *)v25;
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 1.1920929e-7f))) {
        *(uint8_t *)&local_108[24] = 1;
        *(uint128_t *)&local_108[32] = *(uint128_t *)v25;
        sub_142c074e0(a2, local_158, a1);
        v35 = a4->f0x0_8;
        v33 = v35;
        if (__builtin_expect(!!((v15 & 0x40) != 0), 0)) {
            v34 = 0;
        } else {
            v34 = 1;
            if ((v35 & 0x40) == 0) goto L_b21;
        }
    } else {
        sub_142c074e0(a2, local_158, a1);
        v33 = a4->f0x0_8;
        v34 = 0;
    }
    if ((v33 & 2) == 0) {
        return;
    }
L_b21:
    v36 = (void *)a1 + 80;
    local_188 = *(uint128_t *)v36;
    sub_144317620(&local_188, &local_18c, &local_190);
    v37 = local_18c;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = (uint128_t)as_u32(as_f32((uint32_t)v38) * 0.63661975f);
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v42 = v_sitof32x4(v41);
    v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v38));
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
    v46 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v41 & u128(0x100000001, 0x100000001);
    v48 = v_select32x4(v_eq32x4(v47, 0), v45, v46);
    v49 = v_select32x4(v_sub32x4(0, v47), v45, v46);
    v50 = v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0);
    v51 = v_select32x4(v50, v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
    v52 = v_eq32x4(v50, v50);
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v41, v52) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1d8 = 0x3f800000;
    *(uint32_u *)&local_1d8[20] = 0x3f800000;
    *(uint32_u *)&local_1d8[40] = 0x3f800000;
    v54 = *(uint128_t *)local_1d8;
    v55 = *(uint128_t *)&local_1d8[16];
    v56 = v_fmuladd32x4(v_fneg32x4(v54), v51, v_fmul32x4(v53, v55));
    v57 = local_190;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    *(uint128_t *)local_1d8 = v_fmuladd32x4(v55, v51, v_fmul32x4(v53, v54));
    v59 = (uint128_t)as_u32(as_f32((uint32_t)v58) * 0.63661975f);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v62 = v_sitof32x4(v61);
    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v58));
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
    v66 = v61 & u128(0x100000001, 0x100000001);
    v67 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = v_select32x4(v_eq32x4(v66, 0), v65, v67);
    v69 = v_select32x4(v_sub32x4(0, v66), v65, v67);
    v70 = v_select32x4(v_eq32x4(v_sub32x4(v61, v52) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
    v71 = *(uint128_t *)&local_1d8[32];
    v72 = v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v71, v72, v_fmul32x4(v56, v70));
    *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v_fneg32x4(v72), v56, v_fmul32x4(v70, v71));
    v73 = *(uint128_t *)((void *)a1 + 64);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73);
    if (__builtin_expect(!!(v34 != 0), 1)) {
        v75 = *(uint128_t *)v25;
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75), 0x3f80000000000000);
        v81 = (uint32_t)v80;
        v82 = a3 + 32;
        v83 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), *(uint128_u *)v82, v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)a3)));
        v84 = *(uint128_t *)v36;
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = rsqrtps(v87);
        v89 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v87), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84), 0x3f80000000000000);
        v90 = *(v256_u *)v82;
        *(v256_u *)local_1d8 = *(v256_u *)a3;
        *(v256_u *)&local_1d8[32] = v90;
        v91 = v_shuffle32x4(v_fmul32x4(v89, v83), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v93, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v94, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v95 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v96 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95);
            v97 = rsqrtps(v96);
            v98 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
            v99 = v_fmul32x4(v93, v93);
            v100 = v_fmuladd32x4(v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v99, v99), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v101 = v_fcmp_olt32x4(v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v102 = (uint32_t)v101;
            v103 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v95), v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v89);
            v104 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v103, v103, 1, 2, 4, 7)), v_shuffle32x4(v83, v83, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_shuffle32x4(v83, v83, 1, 2, 4, 7)));
            v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = rsqrtps(v107);
            v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
            v110 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v94)), 0, 32) & v_select32x4(insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v93, v_fmuladd32x4(v_fneg32x4(v98), v100, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v98, v100)));
            v111 = v_shuffle32x4(v109, v109, 1, 1, 3, 3);
            v112 = v_shuffle64x2(v109, v109, 1, 2);
            v113 = cosf(v110);
            v114 = sinf(v110);
            v115 = 1.0f - as_f32((uint32_t)v113);
            v116 = as_f32((uint32_t)v109) * v115;
            v117 = as_f32((uint32_t)v112) * as_f32((uint32_t)v114);
            v118 = as_f32((uint32_t)v111) * v116;
            v119 = as_f32((uint32_t)v112) * v116;
            v120 = as_f32((uint32_t)v112) * (as_f32((uint32_t)v111) * v115);
            v121 = as_f32((uint32_t)v111) * as_f32((uint32_t)v114);
            v122 = as_f32((uint32_t)v109) * as_f32((uint32_t)v114);
            v123 = *(uint32_u *)&local_1d8[36];
            v124 = *(uint32_u *)local_1d8;
            v125 = v_shuffle32x4(v_shuffle32x4(insert128(v109, as_u32(f32_fma(v115, as_f32((uint32_t)v109) * as_f32((uint32_t)v109), as_f32((uint32_t)v113))), 0, 32), insert128(v111, as_u32(v118 + v117), 0, 32), 0, 4, 2, 3), insert128(v112, as_u32(v119 - v121), 0, 32), 0, 1, 4, 3);
            v126 = *(uint32_u *)&local_1d8[8];
            v127 = v_shuffle32x4(v_shuffle32x4(insert128(v111, as_u32(v118 - v117), 0, 32), insert128(v111, as_u32(f32_fma(v115, as_f32((uint32_t)v111) * as_f32((uint32_t)v111), as_f32((uint32_t)v113))), 0, 32), 0, 4, 2, 3), insert128(v112, as_u32(v120 + v122), 0, 32), 0, 1, 4, 3);
            v128 = *(uint32_u *)&local_1d8[24];
            v129 = *(uint32_u *)&local_1d8[40];
            v130 = v_shuffle32x4(v_shuffle32x4(insert128(v112, as_u32(v119 + v121), 0, 32), insert128(v112, as_u32(v120 - v122), 0, 32), 0, 4, 2, 3), insert128(v112, as_u32(f32_fma(v115, as_f32((uint32_t)v112) * as_f32((uint32_t)v112), as_f32((uint32_t)v113))), 0, 32), 0, 1, 4, 3);
            v131 = *(uint32_u *)&local_1d8[4];
            v132 = *(uint32_u *)&local_1d8[16];
            v133 = *(uint32_u *)&local_1d8[20];
            v134 = *(uint32_u *)&local_1d8[32];
            *(uint128_t *)local_1d8 = v_fmuladd32x4(v130, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v127, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v125, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
            *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v130, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v127, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v125, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
            *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v130, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v127, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v125, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
        }
        if ((a4->f0x0_8 & 0x40) == 0) {
            *(uint128_t *)v2 = *(uint128_t *)local_1d8;
            v135 = *(uint128_t *)&local_1d8[32];
            v136 = (void *)a1 + 32;
            *(uint128_t *)v136 = v_shuffle32x4(*(uint128_t *)&local_1d8[16], *(uint128_u *)v136, 0, 1, 2, 7);
            *(uint128_t *)v3 = v_shuffle32x4(v135, *(uint128_u *)v3, 0, 1, 2, 7);
        }
    }
    v137 = a4->f0x0_8;
    if ((v137 & 2) != 0) {
        local_178 = *(uint128_t *)v13;
        sub_143b13080(&local_168, local_1d8, &local_178, (v137 & 4) >> 2);
        *(uint128_t *)&a1->f0x60_32 = local_168;
    }
    return;
}

void sub_143b12fe0(float a1, void *a2, void *a3)
{
    float v1, v3;
    uint32_t v2;

    if (0.0f >= a1) {
        v1 = 1.75f;
        v2 = 1;
    } else if (!(0.35f > a1)) {
        v3 = f32_fma(a1, 1.5384616f, -0.53846157f);
        v1 = as_f32((uint32_t)v_select32x4(insert128(0x3fc4ec4f, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v3), 0.29999995f, 1.0f)), 0, 32)));
        v2 = 0;
    } else {
        v1 = f32_fma(f32_min_x86(1.0f, a1 * 2.857143f), -0.75f, 1.75f);
        v2 = 1;
    }
    *(float_u *)a2 = v1;
    *(uint32_u *)a3 = v2;
    return;
}

void sub_143b13080(struct s_143b13080_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint128_t *)(a2 + 16);
    if (a4 == 0) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(a2 + 32);
    } else {
        v4 = (uint64_t)v1;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
        v9 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v2 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v9, 0x3f800000));
        v3 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v10));
    }
    v11 = a1->f0x0_32;
    v12 = a1->f0x4_32;
    v13 = a1->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2)));
    return;
}
