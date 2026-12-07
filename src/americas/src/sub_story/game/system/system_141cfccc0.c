#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cfccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/frontend/frontend_144353460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141cfccc0(void *a1, struct s_141cfccc0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v10, v11, v13, v14, v15, v16, v17, v18, v19, v24, v26, v27, v28, v29, v30,
        v31, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v84, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v145, v152, v153, v154, v155, v157, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v178, v179, v180, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v207, v218, v219, v220, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266;
    struct s_141cfccc0_33 *v5;
    float v6, v7, v8, v9, v20, v21, v22, v23, v36, v80, v81, v82, v83, v97, v141, v142, v143, v144, v158,
        v203, v204, v205, v206, v221, v267, v268, v269, v270;
    uint8_t v12, v34;
    uint32_t v25, v33, v54, v87, v93, v116, v149, v151, v156, v177, v208, v211, v217, v242, v271, v274,
        v278, v280, v283;
    uint64_t v32, v58, v146, v147, v148, v181, v281;
    struct s_141cfccc0_37 *v85, *v209;
    struct s_141cfccc0_38 *v86, *v210;
    v256_t v88, v89, v90, v91, v212, v213, v214, v215, v275, v276, v277;
    struct s_141cfccc0_45 *v92;
    bool v150, v159, v222;
    struct s_141cfccc0_39 *v216;
    struct s_141cfccc0_40 *v272;
    struct s_141cfccc0_41 *v273;
    struct s_141cfccc0_42 *v279;
    struct s_141cfccc0_43 *v282;
    uint8_t local_918[8];
    uint64_t local_910;
    uint64_t local_908;
    uint8_t local_8ec[20];
    uint8_t local_8d8[400];
    uint32_t local_748;
    uint8_t local_738[48];
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[64];
    uint8_t local_698[240];
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_584[16];
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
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
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)((void *)a2 + 48);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a2 + 16);
    v4 = *(uint128_t *)((void *)a2 + 64);
    v5 = (struct s_141cfccc0_33 *)a2->f0x60_64;
    *(uint128_t *)&local_6d8[32] = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)&local_6d8[48] = v1;
    sub_141623d30(local_584);
    v6 = v5->f0x25c_f32;
    v7 = *(float_u *)(v5->f0x0_64 + 72);
    v8 = 1.0f / v7;
    sub_14169f930(f32_fma(-v7, f32_round_floor(v6 * v8), v6) * v8, (void *)v5 + 532, (void *)v5 + 504, local_584);
    v9 = a2->f0x98_f32;
    if (__builtin_expect(!!(v9 > 0.0f), 0)) {
        v10 = *(uint64_u *)&local_584[8];
        v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 1, 4, 4), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0));
        v3 = v_fadd32x4(v3, v11);
        v2 = v_fadd32x4(v2, v11);
    }
    v12 = 1;
    sub_141623d50(local_698, 1);
    VCALL(a1, 8)(a1, a2, local_698);
    v13 = *(uint64_u *)&local_584[8];
    *(float_u *)&local_698[120] = f32_min_x86(f32_max_x86(a2->f0x94_f32, 0.1f), 1.0f);
    v14 = (uint32_t)v4;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rcpps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_shuffle32x4(v4, v4, 1, 1, 5, 5));
    v18 = rcpps(v17);
    *(uint64_u *)&local_8d8[368] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_8d8[376] = 0x7fffffff7fffffff;
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(uint64_u *)&local_8d8[352] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_8d8[360] = 0x3fc90fdb3fc90fdb;
    v20 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17));
    v21 = v20 * v20;
    v22 = v21 * v21;
    v23 = f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + v20));
    v24 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    *(uint32_u *)&local_698[92] = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v24)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v23 + as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v23), 0, 32)));
    v25 = a2->f0x90_32;
    if (v25 == 2) {
        v26 = v_fmul32x4(v13, v13);
        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = rsqrtps(v28);
        v12 = ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v28)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    local_1f8 = 0;
    v30 = -(uint32_t)v12;
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 0, 1, 4, 4), 0);
    local_208 = u128(0x4120000041200000, 0x4120000041200000);
    local_218 = 0;
    local_1e8 = v31;
    sub_140a59550(local_8d8, &local_1e8, &local_1f8, &local_208, &local_218);
    v32 = *(uint64_u *)local_8d8;
    v33 = *(uint32_u *)&local_698[212];
    *(uint128_t *)&local_8d8[336] = v4;
    *(uint128_t *)&local_8d8[384] = v3;
    *(uint128_t *)&local_6d8[16] = v2;
    *(uint64_u *)&local_698[56] = v32;
    *(float_u *)&local_698[88] = f32_min_x86(f32_max_x86(*(float_u *)(a2->f0x78_64 + 156), -12.566371f), 12.566371f);
    v34 = a2->f0x9c_8;
    *(uint32_u *)&local_698[212] = (v33 & 0xfffffffd) + ((uint64_t)v34 << 1);
    if (__builtin_expect(!!(v25 == 2), 0)) {
        local_3f8 = v4;
        local_f8 = v3;
        local_3e8 = v2;
        local_408 = v31;
        sub_141cff090(&local_3e8, &local_f8, &local_3f8, &local_408, &local_598, &local_5a8);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v36 = 0.63661975f * *(float_u *)&local_698[92];
        v35 = *(uint32_u *)&local_698[92];
        *(uint32_u *)local_8ec = 3;
        *(uint64_u *)&local_8ec[4] = 0x100000001;
        *(uint64_u *)&local_8ec[12] = 0x100000001;
        v37 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
        v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v39 = v_sitof32x4(v38);
        v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v44 = v38 & u128(0x100000001, 0x100000001);
        v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
        v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
        v47 = v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0);
        v48 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_6e8 = v_eq32x4(v48, v48);
        v49 = local_598;
        *(uint128_t *)local_6d8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v47, v45, v48), 0, 4, 1, 5);
        local_428 = v2;
        local_418 = v49;
        sub_1416818a0(&local_6e8, &local_418, &local_428, local_6d8, &local_748, local_738);
        v50 = local_748;
        v51 = v5->f0x64_32;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        local_448 = v52;
        local_438 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        sub_141681870(local_8d8, &local_438, &local_448);
        v53 = *(uint32_u *)local_738;
        v54 = v5->f0x68_32;
        v55 = *(uint128_t *)local_8d8;
        local_458 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        sub_141681900(local_8d8, v52, v54, &local_458);
        v56 = *(uint128_t *)&local_6d8[32];
        *(uint64_u *)&local_698[136] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_t *)local_8d8, v55, 0, 4, -1, -1), 0xbf800000bfc00000), 0x3f80000040000000);
        local_478 = v56;
        local_468 = *(uint128_t *)&local_8d8[336];
        sub_141cfee90(local_698, &local_468, 1, &local_478);
        v57 = *(uint64_u *)&local_698[56];
        local_498 = 0;
        local_488 = v_shuffle32x4(v57, v57, 0, 1, 4, 4);
        local_4a8 = u128(0x4120000041200000, 0x4120000041200000);
        local_4b8 = 0;
        sub_140a59550(local_8d8, &local_488, &local_498, &local_4a8, &local_4b8);
        v58 = *(uint64_u *)local_8d8;
        *(uint64_u *)&local_738[32] = 0x3f0000003f000000;
        *(uint64_u *)&local_738[40] = 0x3f0000003f000000;
        *(uint64_u *)&local_698[64] = v58;
        v59 = *(uint32_u *)&local_698[92];
        v60 = (uint128_t)as_u32(0.63661975f * *(float_u *)&local_698[92]);
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = v_ftosi_rtz32x4(v_fadd32x4(v61, (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        *(uint64_u *)&local_738[16] = 0x200000002;
        *(uint64_u *)&local_738[24] = 0x200000002;
        local_108 = v56;
        v63 = v_sitof32x4(v62);
        v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v59, v59, 0, 0, 0, 0)));
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
        v68 = v62 & *(uint128_u *)&local_8ec[4];
        v69 = v_select32x4(v_eq32x4(v68, 0), v67, v66);
        v70 = v_select32x4(v_sub32x4(0, v68), v67, v66);
        v71 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        v72 = v_select32x4(v_eq32x4(v_sub32x4(v62, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = (uint32_t)v71;
        v74 = (uint32_t)v72;
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = rcpps(v75);
        v77 = v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76));
        v78 = rcpps(v77);
        v79 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77 & *(uint128_u *)&local_8d8[368]);
        v80 = as_f32((uint32_t)v_select32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v77));
        v81 = v80 * v80;
        v82 = v81 * v81;
        v83 = f32_fma(v82 * v82 * v80, f32_fma(v81, f32_fma(v81, f32_fma(v81, f32_fma(v81, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v81 * v80, f32_fma(v81, f32_fma(v81, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v79 & (((uint32_t)v77 & 0x80000000) | (uint32_t)*(uint128_u *)&local_8d8[352])) + v80));
        v84 = *(uint128_t *)&local_6d8[16];
        *(uint32_u *)&local_698[96] = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v71)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v83 + as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v83), 0, 32)));
        local_118 = v84;
        sub_141cfed90(local_8d8, &local_598, &local_118, &local_108, 0, local_8ec, local_698);
        v85 = (struct s_141cfccc0_37 *)a2->f0x80_64;
        *(uint128_t *)v85 = *(uint128_t *)local_8d8;
        *(uint128_t *)((void *)v85 + 16) = *(uint128_t *)&local_8d8[16];
        v85->f0x20_64 = *(uint64_u *)&local_8d8[32];
        v86 = (struct s_141cfccc0_38 *)v85->f0x20_64;
        *(uint64_u *)&local_8d8[32] = 0;
        if (__builtin_expect(!!(v86 != NULL), 0)) {
            v87 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
            if (v87 == 1) {
                VCALL(v86, 0)(v86, 1);
            }
        }
        *(v256_u *)((void *)v85 + 40) = *(v256_u *)&local_8d8[40];
        v85->f0x48_64 = *(uint64_u *)&local_8d8[72];
        v85->f0x50_64 = *(uint64_u *)&local_8d8[80];
        v85->f0x58_64 = *(uint64_u *)&local_8d8[88];
        v85->f0x60_64 = *(uint64_u *)&local_8d8[96];
        v88 = *(v256_u *)&local_8d8[104];
        v89 = *(v256_u *)&local_8d8[136];
        v90 = *(v256_u *)&local_8d8[168];
        v91 = *(v256_u *)&local_8d8[196];
        *(v256_u *)((void *)v85 + 168) = v90;
        *(v256_u *)((void *)v85 + 104) = v88;
        *(v256_u *)((void *)v85 + 136) = v89;
        *(v256_u *)((void *)v85 + 196) = v91;
        v85->f0xe4_32 = *(uint32_u *)&local_8d8[228];
        v85->f0xf0_64 = *(uint64_u *)&local_8d8[240];
        v85->f0xf8_64 = *(uint64_u *)&local_8d8[248];
        v85->f0x100_64 = *(uint64_u *)&local_8d8[256];
        v85->f0x108_64 = *(uint64_u *)&local_8d8[264];
        v85->f0x110_64 = *(uint64_u *)&local_8d8[272];
        v85->f0x118_64 = *(uint64_u *)&local_8d8[280];
        v85->f0x120_64 = *(uint64_u *)&local_8d8[288];
        v85->f0x128_64 = *(uint64_u *)&local_8d8[296];
        v85->f0x130_32 = *(uint32_u *)&local_8d8[304];
        *(uint128_u *)((void *)v85 + 308) = *(uint128_u *)&local_8d8[308];
        v85->f0x144_64 = *(uint64_u *)&local_8d8[324];
        v85->f0x14c_32 = *(uint32_u *)&local_8d8[332];
        v92 = *(ptr_u *)&local_8d8[32];
        if (__builtin_expect(!!(v92 != NULL), 0)) {
            v93 = atomic_add32((uint64_t)&v92->f0x10_32, 0xffffffff);
            if (v93 == 1) {
                VCALL(v92, 0)(v92, 1, trunc128_256(v90), trunc128_256(v91));
            }
        }
        v94 = *(uint128_t *)&local_738[32];
        v95 = *(uint32_u *)&local_698[92];
        v96 = *(uint128_t *)&local_8ec[4];
        *(uint32_u *)local_8ec = 4;
        v97 = 0.63661975f * *(float_u *)&local_698[92];
        local_6e8 = 0;
        v98 = v_shuffle32x4((uint128_t)as_u32(v97), (uint128_t)as_u32(v97), 0, 0, 0, 0);
        v99 = v_ftosi_rtz32x4(v_fadd32x4(v98, v94 | (v98 & u128(0x8000000080000000, 0x8000000080000000))));
        v100 = v_sitof32x4(v99);
        v101 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v100, v_fmuladd32x4(v100, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v95, v95, 0, 0, 0, 0)));
        v102 = v_fmul32x4(v101, v101);
        v103 = *(uint128_t *)&local_738[16];
        v104 = v_fmuladd32x4(v_fmul32x4(v102, v101), v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v101);
        v105 = v96 & v99;
        v106 = v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = v_eq32x4(v99 & v103, 0);
        v108 = v_select32x4(v_eq32x4(v105, 0), v104, v106);
        v109 = v_select32x4(v_sub32x4(0, v105), v104, v106);
        v110 = *(uint128_t *)&local_8d8[384];
        v111 = local_5a8;
        *(uint128_t *)local_6d8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v99, v_eq32x4(v107, v107)) & v103, 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v107, v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        local_4c8 = v111;
        local_4d8 = v110;
        sub_1416818a0(&local_6e8, &local_4c8, &local_4d8, local_6d8, &local_748, local_738);
        v112 = local_748;
        v113 = v5->f0x64_32;
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        local_4f8 = v114;
        local_4e8 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        sub_141681870(local_8d8, &local_4e8, &local_4f8);
        v115 = *(uint32_u *)local_738;
        v116 = v5->f0x68_32;
        v117 = *(uint128_t *)local_8d8;
        local_508 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
        sub_141681900(local_8d8, v114, v116, &local_508);
        v118 = *(uint128_t *)&local_6d8[48];
        *(uint64_u *)&local_698[136] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_t *)local_8d8, v117, 0, 4, -1, -1), 0xbf800000bfc00000), 0x3f80000040000000);
        local_528 = v118;
        local_518 = *(uint128_t *)&local_8d8[336];
        sub_141cfee90(local_698, &local_518, 0, &local_528);
        v119 = *(uint64_u *)&local_698[56];
        local_548 = 0;
        local_538 = v_shuffle32x4(v119, v119, 0, 1, 4, 4);
        local_558 = u128(0x4120000041200000, 0x4120000041200000);
        local_568 = 0;
        sub_140a59550(local_8d8, &local_538, &local_548, &local_558, &local_568);
        *(uint64_u *)&local_698[64] = *(uint64_u *)local_8d8;
        v120 = (uint128_t)as_u32(0.63661975f * *(float_u *)&local_698[92]);
        v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        v122 = v_ftosi_rtz32x4(v_fadd32x4(v121, v94 | (v121 & u128(0x8000000080000000, 0x8000000080000000))));
        v123 = *(uint32_u *)&local_698[92];
        v124 = v_sitof32x4(v122);
        v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v123, v123, 0, 0, 0, 0)));
        v126 = v_fmul32x4(v125, v125);
        v127 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
        v128 = v96 & v122;
        v129 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v130 = v_select32x4(v_sub32x4(0, v128), v127, v129);
        v131 = v_select32x4(v_eq32x4(v128, 0), v127, v129);
        local_128 = v118;
        local_908 = (uint64_t)local_698;
        local_910 = (uint64_t)local_8ec;
        *(uint32_u *)local_918 = 0x3e99999a;
        v132 = v_select32x4(v_eq32x4(v122 & v103, 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
        v133 = v_select32x4(v_eq32x4(v_sub32x4(v122, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v103, 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
        v134 = (uint32_t)v133;
        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v136 = rcpps(v135);
        v137 = (uint32_t)v132;
        v138 = v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136));
        v139 = rcpps(v138);
        v140 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v138 & *(uint128_u *)&local_8d8[368]);
        v141 = as_f32((uint32_t)v_select32x4(v140, v_fmuladd32x4(v_fmuladd32x4(v138, v139, u128(0xbf800000bf800000, 0xbf800000bf800000)), v139, v_fneg32x4(v139)), v138));
        v142 = v141 * v141;
        v143 = v142 * v142;
        v144 = f32_fma(v143 * v143 * v141, f32_fma(v142, f32_fma(v142, f32_fma(v142, f32_fma(v142, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v142 * v141, f32_fma(v142, f32_fma(v142, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v140 & (((uint32_t)v138 & 0x80000000) | (uint32_t)*(uint128_u *)&local_8d8[352])) + v141));
        v145 = *(uint128_t *)&local_8d8[384];
        *(uint32_u *)&local_698[96] = v_select32x4(insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v132)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v144 + as_f32((uint32_t)v_select32x4(insert128(v132, (uint32_t)-(int32_t)(as_f32((uint32_t)v132) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v144), 0, 32)));
        local_138 = v145;
        v146 = (uint64_t)&local_5a8;
        v147 = (uint64_t)&local_138;
        v148 = (uint64_t)&local_128;
    } else {
        if (__builtin_expect(!!(a2->f0x9d_8 != 0), 0)) {
            if (__builtin_expect(!!((!(a2->f0x98_f32 > 0.0f) & a3) == 0), 0)) {
                v149 = v5->f0x64_32;
                v150 = v25 == 0;
                local_258 = *(uint128_u *)&local_698[140];
                sub_141687800(&local_258, local_168, v149);
                v151 = v5->f0x68_32;
                local_268 = *(uint128_u *)&local_698[136];
                sub_141687880(&local_268, local_158, v149, v151);
                local_188 = v3;
                local_178 = v4;
                local_198 = v2;
                sub_144353460(&local_198, &local_188, &local_178, v150, local_168, local_158, &local_6f8, &local_708);
            } else {
                local_6f8 = 0;
                local_708 = 0;
            }
        } else {
            local_238 = v4;
            local_148 = v3;
            local_228 = v2;
            local_248 = v31;
            sub_141cff090(&local_228, &local_148, &local_238, &local_248, &local_6f8, &local_708);
        }
        if (v34 != 0) {
            v152 = v_fmul32x4(v13, v13);
            v153 = (uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
            v155 = rsqrtps(v154);
            local_278 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v154) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v154);
            sub_141684990(local_8d8, &local_278);
            v156 = *(uint32_u *)local_8d8;
        } else {
            v156 = 0x3e99999a;
        }
        *(uint32_u *)&local_8ec[4] = v156;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v157 = *(uint32_u *)&local_698[92];
        v158 = 0.63661975f * *(float_u *)&local_698[92];
        v159 = v25 != 0;
        *(uint32_u *)local_8ec = v159;
        v160 = v_shuffle32x4((uint128_t)as_u32(v158), (uint128_t)as_u32(v158), 0, 0, 0, 0);
        v161 = v_ftosi_rtz32x4(v_fadd32x4(v160, (v160 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v162 = v_sitof32x4(v161);
        v163 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v162, v_fmuladd32x4(v162, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v157, v157, 0, 0, 0, 0)));
        v164 = v_fmul32x4(v163, v163);
        v165 = v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v166 = v_fmuladd32x4(v_fmul32x4(v164, v163), v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v163);
        v167 = v161 & u128(0x100000001, 0x100000001);
        v168 = v_select32x4(v_eq32x4(v167, 0), v166, v165);
        v169 = v_select32x4(v_sub32x4(0, v167), v166, v165);
        v170 = v_eq32x4(v161 & u128(0x200000002, 0x200000002), 0);
        v171 = local_6f8;
        *(uint128_t *)local_6d8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v161, v_eq32x4(v170, v170)) & u128(0x200000002, 0x200000002), 0), v169, v169 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v170, v168, v168 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v172 = (uint32_t)-(int32_t)v159;
        local_6e8 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
        local_298 = v2;
        local_288 = v171;
        sub_1416818a0(&local_6e8, &local_288, &local_298, local_6d8, &local_748, local_738);
        v173 = local_748;
        v174 = v5->f0x64_32;
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        local_2b8 = v175;
        local_2a8 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        sub_141681870(local_8d8, &local_2a8, &local_2b8);
        v176 = *(uint32_u *)local_738;
        v177 = v5->f0x68_32;
        v178 = *(uint128_t *)local_8d8;
        local_2c8 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
        sub_141681900(local_8d8, v175, v177, &local_2c8);
        v179 = *(uint128_t *)&local_6d8[32];
        *(uint64_u *)&local_698[136] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_t *)local_8d8, v178, 0, 4, -1, -1), 0xbf800000bfc00000), 0x3f80000040000000);
        local_2e8 = v179;
        local_2d8 = *(uint128_t *)&local_8d8[336];
        sub_141cfee90(local_698, &local_2d8, v159, &local_2e8);
        v180 = *(uint64_u *)&local_698[56];
        local_308 = 0;
        local_2f8 = v_shuffle32x4(v180, v180, 0, 1, 4, 4);
        local_318 = u128(0x4120000041200000, 0x4120000041200000);
        local_328 = 0;
        sub_140a59550(local_8d8, &local_2f8, &local_308, &local_318, &local_328);
        v181 = *(uint64_u *)local_8d8;
        *(uint64_u *)&local_738[16] = 0x3f0000003f000000;
        *(uint64_u *)&local_738[24] = 0x3f0000003f000000;
        *(uint64_u *)&local_698[64] = v181;
        v182 = *(uint32_u *)&local_698[92];
        v183 = (uint128_t)as_u32(0.63661975f * *(float_u *)&local_698[92]);
        v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
        v185 = v_ftosi_rtz32x4(v_fadd32x4(v184, (v184 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        *(uint64_u *)&local_738[32] = 0x100000001;
        *(uint64_u *)&local_738[40] = 0x100000001;
        *(uint64_u *)&local_698[224] = 0x200000002;
        *(uint64_u *)&local_698[232] = 0x200000002;
        local_1a8 = v179;
        v186 = v_sitof32x4(v185);
        v187 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v186, v_fmuladd32x4(v186, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v182, v182, 0, 0, 0, 0)));
        v188 = v_fmul32x4(v187, v187);
        v189 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v190 = v_fmuladd32x4(v_fmul32x4(v188, v187), v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v187);
        v191 = v185 & u128(0x100000001, 0x100000001);
        v192 = v_select32x4(v_eq32x4(v191, 0), v190, v189);
        v193 = v_select32x4(v_sub32x4(0, v191), v190, v189);
        v194 = v_select32x4(v_eq32x4(v185 & u128(0x200000002, 0x200000002), 0), v192, v192 ^ u128(0x8000000080000000, 0x8000000080000000));
        v195 = v_select32x4(v_eq32x4(v_sub32x4(v185, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v193, v193 ^ u128(0x8000000080000000, 0x8000000080000000));
        v196 = (uint32_t)v194;
        v197 = (uint32_t)v195;
        v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
        v199 = rcpps(v198);
        v200 = v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v199, v198, u128(0xbf800000bf800000, 0xbf800000bf800000))), v199, v199));
        v201 = rcpps(v200);
        v202 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v200 & *(uint128_u *)&local_8d8[368]);
        v203 = as_f32((uint32_t)v_select32x4(v202, v_fmuladd32x4(v_fmuladd32x4(v200, v201, u128(0xbf800000bf800000, 0xbf800000bf800000)), v201, v_fneg32x4(v201)), v200));
        v204 = v203 * v203;
        v205 = v204 * v204;
        v206 = f32_fma(v205 * v205 * v203, f32_fma(v204, f32_fma(v204, f32_fma(v204, f32_fma(v204, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v204 * v203, f32_fma(v204, f32_fma(v204, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v202 & (((uint32_t)v200 & 0x80000000) | (uint32_t)*(uint128_u *)&local_8d8[352])) + v203));
        v207 = *(uint128_t *)&local_6d8[16];
        v208 = *(uint32_u *)&local_8ec[4];
        *(uint32_u *)&local_698[96] = v_select32x4(insert128(v195, (uint32_t)-(int32_t)(as_f32((uint32_t)v195) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v194)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v195, (uint32_t)-(int32_t)(as_f32((uint32_t)v195) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v206 + as_f32((uint32_t)v_select32x4(insert128(v194, (uint32_t)-(int32_t)(as_f32((uint32_t)v194) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v206), 0, 32)));
        local_1b8 = v207;
        sub_141cfed90(local_8d8, &local_6f8, &local_1b8, &local_1a8, v208, local_8ec, local_698);
        v209 = (struct s_141cfccc0_37 *)a2->f0x80_64;
        *(uint128_t *)v209 = *(uint128_t *)local_8d8;
        *(uint128_t *)((void *)v209 + 16) = *(uint128_t *)&local_8d8[16];
        v209->f0x20_64 = *(uint64_u *)&local_8d8[32];
        v210 = (struct s_141cfccc0_38 *)v209->f0x20_64;
        *(uint64_u *)&local_8d8[32] = 0;
        if (v210 != NULL) {
            v211 = atomic_add32((uint64_t)&v210->f0x10_32, 0xffffffff);
            if (v211 == 1) {
                VCALL(v210, 0)(v210, 1);
            }
        }
        *(v256_u *)((void *)v209 + 40) = *(v256_u *)&local_8d8[40];
        v209->f0x50_64 = *(uint64_u *)&local_8d8[80];
        v209->f0x48_64 = *(uint64_u *)&local_8d8[72];
        v209->f0x60_64 = *(uint64_u *)&local_8d8[96];
        v209->f0x58_64 = *(uint64_u *)&local_8d8[88];
        v212 = *(v256_u *)&local_8d8[104];
        v213 = *(v256_u *)&local_8d8[136];
        v214 = *(v256_u *)&local_8d8[168];
        v215 = *(v256_u *)&local_8d8[196];
        *(v256_u *)((void *)v209 + 168) = v214;
        *(v256_u *)((void *)v209 + 104) = v212;
        *(v256_u *)((void *)v209 + 136) = v213;
        *(v256_u *)((void *)v209 + 196) = v215;
        v209->f0xe4_32 = *(uint32_u *)&local_8d8[228];
        v209->f0xf8_64 = *(uint64_u *)&local_8d8[248];
        v209->f0xf0_64 = *(uint64_u *)&local_8d8[240];
        v209->f0x108_64 = *(uint64_u *)&local_8d8[264];
        v209->f0x100_64 = *(uint64_u *)&local_8d8[256];
        v209->f0x118_64 = *(uint64_u *)&local_8d8[280];
        v209->f0x110_64 = *(uint64_u *)&local_8d8[272];
        v209->f0x128_64 = *(uint64_u *)&local_8d8[296];
        v209->f0x120_64 = *(uint64_u *)&local_8d8[288];
        v209->f0x130_32 = *(uint32_u *)&local_8d8[304];
        *(uint128_u *)((void *)v209 + 308) = *(uint128_u *)&local_8d8[308];
        v209->f0x144_64 = *(uint64_u *)&local_8d8[324];
        v209->f0x14c_32 = *(uint32_u *)&local_8d8[332];
        v216 = *(ptr_u *)&local_8d8[32];
        if (v216 != NULL) {
            v217 = atomic_add32((uint64_t)&v216->f0x10_32, 0xffffffff);
            if (v217 == 1) {
                VCALL(v216, 0)(v216, 1, trunc128_256(v214), trunc128_256(v215));
            }
        }
        v218 = *(uint128_t *)&local_738[16];
        v219 = *(uint32_u *)&local_698[92];
        v220 = *(uint128_t *)&local_738[32];
        v221 = 0.63661975f * *(float_u *)&local_698[92];
        v222 = v25 == 0;
        *(uint32_u *)local_8ec = (*(uint32_u *)local_8ec & 0xfffffffe) | v222;
        v223 = v_shuffle32x4((uint128_t)as_u32(v221), (uint128_t)as_u32(v221), 0, 0, 0, 0);
        v224 = v_ftosi_rtz32x4(v_fadd32x4(v223, v218 | (v223 & u128(0x8000000080000000, 0x8000000080000000))));
        v225 = v_sitof32x4(v224);
        v226 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v225, v_fmuladd32x4(v225, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v219, v219, 0, 0, 0, 0)));
        v227 = v_fmul32x4(v226, v226);
        v228 = v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v229 = v_fmuladd32x4(v_fmul32x4(v227, v226), v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v226);
        v230 = v220 & v224;
        v231 = v_select32x4(v_eq32x4(v230, 0), v229, v228);
        v232 = v_select32x4(v_sub32x4(0, v230), v229, v228);
        v233 = *(uint128_t *)&local_698[224];
        v234 = v_eq32x4(v233 & v224, 0);
        v235 = *(uint128_t *)&local_8d8[384];
        v236 = local_708;
        *(uint128_t *)local_6d8 = v_shuffle32x4(v_select32x4(v_eq32x4(v233 & v_sub32x4(v224, v_eq32x4(v234, v234)), 0), v232, v232 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v234, v231, v231 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v237 = (uint32_t)-(int32_t)v222;
        local_6e8 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
        local_338 = v236;
        local_348 = v235;
        sub_1416818a0(&local_6e8, &local_338, &local_348, local_6d8, &local_748, local_738);
        v238 = local_748;
        v239 = v5->f0x64_32;
        v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
        local_368 = v240;
        local_358 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
        sub_141681870(local_8d8, &local_358, &local_368);
        v241 = *(uint32_u *)local_738;
        v242 = v5->f0x68_32;
        v243 = *(uint128_t *)local_8d8;
        local_378 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
        sub_141681900(local_8d8, v240, v242, &local_378);
        v244 = *(uint128_t *)&local_6d8[48];
        *(uint64_u *)&local_698[136] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_t *)local_8d8, v243, 0, 4, -1, -1), 0xbf800000bfc00000), 0x3f80000040000000);
        local_398 = v244;
        local_388 = *(uint128_t *)&local_8d8[336];
        sub_141cfee90(local_698, &local_388, v222, &local_398);
        v245 = *(uint64_u *)&local_698[56];
        local_3b8 = 0;
        local_3a8 = v_shuffle32x4(v245, v245, 0, 1, 4, 4);
        local_3c8 = u128(0x4120000041200000, 0x4120000041200000);
        local_3d8 = 0;
        sub_140a59550(local_8d8, &local_3a8, &local_3b8, &local_3c8, &local_3d8);
        *(uint64_u *)&local_698[64] = *(uint64_u *)local_8d8;
        v246 = (uint128_t)as_u32(0.63661975f * *(float_u *)&local_698[92]);
        v247 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
        v248 = v_ftosi_rtz32x4(v_fadd32x4(v247, v218 | (v247 & u128(0x8000000080000000, 0x8000000080000000))));
        v249 = *(uint32_u *)&local_698[92];
        v250 = v_sitof32x4(v248);
        v251 = v_fmuladd32x4(v250, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v250, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v249, v249, 0, 0, 0, 0)));
        v252 = v_fmul32x4(v251, v251);
        v253 = v_fmuladd32x4(v_fmul32x4(v252, v251), v_fmuladd32x4(v252, v_fmuladd32x4(v252, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v251);
        v254 = v220 & v248;
        v255 = v_fmuladd32x4(v252, v_fmuladd32x4(v252, v_fmuladd32x4(v252, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v256 = v_select32x4(v_sub32x4(0, v254), v253, v255);
        v257 = v_select32x4(v_eq32x4(v254, 0), v253, v255);
        local_1c8 = v244;
        local_908 = (uint64_t)local_698;
        local_910 = (uint64_t)local_8ec;
        v258 = v_select32x4(v_eq32x4(v233 & v248, 0), v257, v257 ^ u128(0x8000000080000000, 0x8000000080000000));
        v259 = v_select32x4(v_eq32x4(v233 & v_sub32x4(v248, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v256, v256 ^ u128(0x8000000080000000, 0x8000000080000000));
        v260 = (uint32_t)v259;
        v261 = v_shuffle32x4(v260, v260, 0, 0, 0, 0);
        v262 = rcpps(v261);
        v263 = (uint32_t)v258;
        v264 = v_fmul32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v262, v261, u128(0xbf800000bf800000, 0xbf800000bf800000))), v262, v262));
        v265 = rcpps(v264);
        v266 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v264 & *(uint128_u *)&local_8d8[368]);
        v267 = as_f32((uint32_t)v_select32x4(v266, v_fmuladd32x4(v_fmuladd32x4(v264, v265, u128(0xbf800000bf800000, 0xbf800000bf800000)), v265, v_fneg32x4(v265)), v264));
        v268 = v267 * v267;
        v269 = v268 * v268;
        v270 = f32_fma(v269 * v269 * v267, f32_fma(v268, f32_fma(v268, f32_fma(v268, f32_fma(v268, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v268 * v267, f32_fma(v268, f32_fma(v268, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v266 & (((uint32_t)v264 & 0x80000000) | (uint32_t)*(uint128_u *)&local_8d8[352])) + v267));
        local_1d8 = *(uint128_t *)&local_8d8[384];
        v271 = *(uint32_u *)&local_8ec[4];
        *(uint32_u *)&local_698[96] = v_select32x4(insert128(v259, (uint32_t)-(int32_t)(as_f32((uint32_t)v259) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v258)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v259, (uint32_t)-(int32_t)(as_f32((uint32_t)v259) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v270 + as_f32((uint32_t)v_select32x4(insert128(v258, (uint32_t)-(int32_t)(as_f32((uint32_t)v258) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v270), 0, 32)));
        *(uint32_u *)local_918 = v271;
        v146 = (uint64_t)&local_708;
        v147 = (uint64_t)&local_1d8;
        v148 = (uint64_t)&local_1c8;
    }
    sub_141cfed90(local_8d8, v146, v147, v148, *(uint64_u *)local_918, local_910, local_908);
    v272 = (struct s_141cfccc0_40 *)a2->f0x88_64;
    *(uint128_t *)v272 = *(uint128_t *)local_8d8;
    *(uint128_t *)((void *)v272 + 16) = *(uint128_t *)&local_8d8[16];
    v273 = (struct s_141cfccc0_41 *)v272->f0x20_64;
    v272->f0x20_64 = *(uint64_u *)&local_8d8[32];
    *(uint64_u *)&local_8d8[32] = 0;
    if (v273 != NULL) {
        v274 = atomic_add32((uint64_t)&v273->f0x10_32, 0xffffffff);
        if (v274 == 1) {
            VCALL(v273, 0)(v273, 1);
        }
    }
    *(v256_u *)((void *)v272 + 40) = *(v256_u *)&local_8d8[40];
    v272->f0x50_64 = *(uint64_u *)&local_8d8[80];
    v272->f0x48_64 = *(uint64_u *)&local_8d8[72];
    v272->f0x60_64 = *(uint64_u *)&local_8d8[96];
    v272->f0x58_64 = *(uint64_u *)&local_8d8[88];
    v275 = *(v256_u *)&local_8d8[136];
    v276 = *(v256_u *)&local_8d8[168];
    v277 = *(v256_u *)&local_8d8[196];
    *(v256_u *)((void *)v272 + 104) = *(v256_u *)&local_8d8[104];
    *(v256_u *)((void *)v272 + 136) = v275;
    *(v256_u *)((void *)v272 + 168) = v276;
    *(v256_u *)((void *)v272 + 196) = v277;
    v272->f0xe4_32 = *(uint32_u *)&local_8d8[228];
    v272->f0xf8_64 = *(uint64_u *)&local_8d8[248];
    v272->f0xf0_64 = *(uint64_u *)&local_8d8[240];
    v272->f0x108_64 = *(uint64_u *)&local_8d8[264];
    v272->f0x100_64 = *(uint64_u *)&local_8d8[256];
    v272->f0x118_64 = *(uint64_u *)&local_8d8[280];
    v272->f0x110_64 = *(uint64_u *)&local_8d8[272];
    v272->f0x128_64 = *(uint64_u *)&local_8d8[296];
    v272->f0x120_64 = *(uint64_u *)&local_8d8[288];
    v272->f0x130_32 = *(uint32_u *)&local_8d8[304];
    *(uint128_u *)((void *)v272 + 308) = *(uint128_u *)&local_8d8[308];
    v272->f0x144_64 = *(uint64_u *)&local_8d8[324];
    v278 = *(uint32_u *)&local_8d8[332];
    v272->f0x14c_32 = v278;
    v279 = *(ptr_u *)&local_8d8[32];
    if (v279 != NULL) {
        v280 = atomic_add32((uint64_t)&v279->f0x10_32, 0xffffffff);
        if (v280 != 1) {
            v281 = v278;
        } else {
            v281 = VCALL(v279, 0)(v279, 1, trunc128_256(v276), trunc128_256(v277));
        }
    } else {
        v281 = v278;
    }
    v282 = *(ptr_u *)&local_698[16];
    if (v282 != NULL) {
        v283 = atomic_add32((uint64_t)&v282->f0x10_32, 0xffffffff);
        if (v283 == 1) {
            v281 = VCALL(v282, 0)(v282, 1);
        }
    }
    return v281;
}

struct s_141cfed90_0 *sub_141cfed90(struct s_141cfed90_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_141623d50((void *)a1 + 16, 0);
    sub_141623d30((void *)a1 + 264);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14c_32 = 0;
    }
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_141686380(a1, &local_58, &local_48, &local_38, v1, 0, v3, v2, 0, 0);
    return a1;
}

void sub_141cfee90(struct s_141cfee90_0 *a1, struct s_141cfee90_1 *a2, uint8_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)a4;
    v3 = v_shuffle64x2(v2, v2, 0, 0);
    v4 = a2->f0x4_32;
    v5 = (uint64_t)v1;
    v6 = v_fmul32x4(v_shuffle64x2(v5, v5, 0, 0), v3);
    v7 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 0, 4, 4);
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 2, 5, 7), v3);
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rcpps(v9);
    v12 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v10);
    v14 = rcpps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v15 & ((v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v16)));
    v20 = -(uint32_t)a3;
    v21 = v_select32x4(v_fcmp_oeq32x4(v9, v12), v_select32x4(v_fcmp_olt32x4(0, v10), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v12), v_fadd32x4(v19, v_select32x4(v_fcmp_olt32x4(v10, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v19));
    a1->f0x7c_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000))), -1.0471976f), 1.5707964f);
    return;
}

void sub_141cff090(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v3, *v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = v_fmul32x4(v1, v1);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7))) > 0.25f) {
        v10 = v_fmul32x4(v9, v1);
    } else {
        v10 = *(uint128_t *)a3;
    }
    v11 = v_fadd32x4(v2, *(uint128_u *)a2);
    local_88 = v10;
    v12 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_98 = v_fsub32x4(v12, v2);
    sub_14168a220(&local_78, &local_98, &local_88);
    *(uint128_t *)v4 = v_fadd32x4(v2, local_78);
    v13 = *(uint128_t *)a2;
    local_88 = v10;
    local_98 = v_fsub32x4(v12, v13);
    sub_14168a220(&local_78, &local_98, &local_88);
    *(uint128_t *)v3 = v_fadd32x4(v13, local_78);
    return;
}
