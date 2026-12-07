#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fa230.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/stats/stats_1412fb9a0.h"
#include "americas/src/sub_story/game/stats/stats_1412fba60.h"
#include "americas/src/sub_story/game/network/network_1416e5b00.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1412fa230(struct s_1412fa230_0 *a1, struct s_1412fa230_1 *a2, struct s_1412fa230_2 *a3)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint32_t v3, v4;
    float v5, v45, v46;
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
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[192];

    v1 = a1->f0x90_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x108_32;
    v4 = a1->f0x108_32;
    v5 = 0.63661975f * a1->f0x90_f32;
    local_298 = v2;
    v6 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_eq32x4(v14, v14);
    v17 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a2->f0x90_32;
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v20 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v22, 0), v25, v26);
    v28 = v_select32x4(v_sub32x4(0, v22), v25, v26);
    v29 = *(uint128_t *)((void *)a2 + 96);
    v30 = *(uint128_t *)((void *)a1 + 96);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v16) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
    v35 = v_fadd32x4(v33, v34);
    v36 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v30, v35, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v37 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v20, v16) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
    v38 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
    v39 = v_fadd32x4(v31, v38);
    v40 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v31), v39, 0, 4, 1, 5), v_shuffle32x4(v29, v39, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v3, v4,   &v41);
    sub_1451580f0(&local_1a8, a2, 0.0f, v41);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_1a8, v4, v3,   &v42);
    v43 = local_1a8;
    v44 = v_fmul32x4(v43, v43);
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    sub_1451580f0(&local_1b8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32)), v42);
    v47 = local_1b8;
    v48 = a2->f0x50_32;
    local_208 = v43;
    local_1f8 = v47;
    v49 = (uint32_t)sub_1452453e0(a1, a2, &local_1f8, &local_208);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = *(uint128_t *)((void *)a1 + 80);
    v52 = local_298;
    v53 = rcpps(v50);
    local_1c8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    local_218 = v51;
    local_228 = v52;
    sub_1412fa7b0(local_198, &local_1c8, &local_218, &local_228);
    local_248 = v40;
    local_238 = v36;
    local_258 = v47;
    local_268 = v43;
    local_278 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
    local_288 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1412faa70(local_198, &local_238, &local_248, &local_258, &local_268, &local_278, &local_288, local_1d8, (void *)a3 + 16);
    sub_1403d1810(&local_1e8, a1, a2, *(uint32_u *)&local_1d8[12] != 0);
    v54 = v_fsub32x4(v40, v36);
    v55 = local_1e8;
    v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v55, *(uint128_u *)local_1d8, v47), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v55);
    return;
}

void sub_1412fa7b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = *(uint128_t *)a4;
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v4 & u128(0x100000001, 0x100000001);
    v7 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v6, 0), v9, v10);
    v12 = v_select32x4(v_sub32x4(0, v6), v9, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 4, 1, 5);
    v17 = *(uint64_u *)a3;
    v18 = v_shuffle64x2(v17, v17, 0, 0);
    v19 = v_fmuladd32x4(v18, u128(0x3f0000003f5db3d0, 0x3f800000), v_fmul32x4(*(uint128_t *)a2, u128(0x3f8000003f800000, 0x3f800000)));
    v20 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 1, 1, 3, 3), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 2, 2), v15));
    *(uint64_u *)a1 = v20;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint128_t *)(a1 + 16) = v_shuffle64x2(v20, 0, 1, 3);
    v21 = v_fmuladd32x4(v_fneg32x4(v18), u128(0xbf80000080000000, 0xbf5db3d0bf000000), v_fmul32x4(*(uint128_t *)a2, u128(0x3f80000000000000, 0x3f8000003f800000)));
    v22 = v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 1, 1, 3, 3), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 2, 2), v15));
    *(uint64_u *)(a1 + 32) = v22;
    *(uint64_u *)(a1 + 40) = 0;
    *(uint128_t *)(a1 + 48) = v_shuffle64x2(v22, 0, 1, 3);
    v23 = v_fmuladd32x4(v18, u128(0x3f000000bf5db3d0, 0x3f5db3d0bf000000), v_fmul32x4(*(uint128_t *)a2, u128(0x3f800000bf800000, 0x3f800000bf800000)));
    v24 = v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 1, 1, 3, 3), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 2, 2), v15));
    *(uint64_u *)(a1 + 64) = v24;
    *(uint64_u *)(a1 + 72) = 0;
    *(uint128_t *)(a1 + 80) = v_shuffle64x2(v24, 0, 1, 3);
    v25 = v_fmuladd32x4(v18, u128(0xbf000000bf5db3e1, 0xbf800000), v_fmul32x4(*(uint128_t *)a2, u128(0xbf800000bf800000, 0xbf800000)));
    v26 = v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 1, 1, 3, 3), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 2, 2), v15));
    *(uint64_u *)(a1 + 96) = v26;
    *(uint64_u *)(a1 + 104) = 0;
    *(uint128_t *)(a1 + 112) = v_shuffle64x2(v26, 0, 1, 3);
    v27 = v_fmuladd32x4(v18, u128(0xbf80000080000000, 0xbf5db3d0bf000000), v_fmul32x4(*(uint128_t *)a2, u128(0xbf80000000000000, 0xbf800000bf800000)));
    v28 = v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 1, 1, 3, 3), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 2, 2), v15));
    *(uint64_u *)(a1 + 128) = v28;
    *(uint64_u *)(a1 + 136) = 0;
    *(uint128_t *)(a1 + 144) = v_shuffle64x2(v28, 0, 1, 3);
    v29 = v_fmuladd32x4(v18, u128(0xbf0000113f5db3d0, 0xbf5db3e13effffde), v_fmul32x4(*(uint128_t *)a2, u128(0xbf8000003f800000, 0xbf8000003f800000)));
    v30 = v_fmuladd32x4(v16, v_shuffle32x4(v29, v29, 1, 1, 3, 3), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 2, 2), v15));
    *(uint64_u *)(a1 + 160) = v30;
    *(uint64_u *)(a1 + 168) = 0;
    *(uint128_t *)(a1 + 176) = v_shuffle64x2(v30, 0, 1, 3);
    return;
}

void sub_1412faa70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v3, v4, v5, v6, v12, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v63, v66, v67, v68, v69, v70, v72,
        v85, v86, v88, v89, v90, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143;
    uint64_t v7, v8, v9, v10, v11, v16, v44, v45, v46, v47, v48, v49, v52, v54, v55, v56, v57, v58, v61,
        v62, v64, v65, v71, v76, v77, v78, v79, v80, v83, v84, v87, v91, v92, v93, v96, v111, v112, v126,
        v144;
    bool v13, v94;
    int32_t v19;
    void *v28;
    struct s_1412faa70_32 *v30;
    uint32_t v42, v43, v50, v51, v53, v59, v60, v74, v75, v81, v82;
    uint8_t v73, v95, v97;
    uint8_t local_5d8[80];
    uint128_t local_588;
    uint8_t local_578[48];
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
    uint8_t local_488[208];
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
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v3 = v_fadd32x4(v2, *(uint128_u *)a1);
    v4 = *(uint128_t *)a6;
    v5 = *(uint128_t *)a7;
    v6 = *(uint128_t *)a5;
    *(ptr_u *)&local_5d8[64] = a1;
    *(uint128_t *)&local_488[16] = v_fmul32x4(v3, v4);
    *(uint128_t *)&local_488[32] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 16)), v4);
    *(uint128_t *)&local_488[48] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 32)), v4);
    *(uint128_t *)&local_488[64] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 48)), v4);
    *(uint128_t *)&local_488[80] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 64)), v4);
    *(uint128_t *)&local_488[96] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 80)), v4);
    *(uint128_t *)&local_488[112] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 96)), v4);
    *(uint128_t *)&local_488[128] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 112)), v4);
    *(uint128_t *)&local_488[144] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 128)), v4);
    *(uint128_t *)&local_488[160] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 144)), v4);
    *(uint128_t *)&local_488[176] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 160)), v4);
    *(uint128_t *)&local_488[192] = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(a1 + 176)), v4);
    v7 = 1;
    v8 = 0;
    v9 = 0;
    v10 = 0xffffffff;
    do {
        v11 = (uint64_t)local_5d8 + v8;
        v12 = *(uint128_t *)(v11 + 352);
        v13 = v7 != 12;
        v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fsub32x4(*(uint128_t *)(local_5d8 + ((v13 ? v7 : 0) << 4) + 352), v12);
        *(uint128_t *)(v11 + 1072) = v15;
        local_4c8 = v15;
        local_4b8 = v12;
        sub_1412fb9a0(&local_518, &local_4b8, &local_4c8);
        v16 = v11 + 880;
        *(uint128_t *)v16 = local_518;
        v17 = *(uint128_t *)v16;
        v18 = v_fcmp_olt32x4(v17, *(uint128_u *)(local_5d8 + ((int64_t)(int32_t)v9 << 4) + 880));
        local_4e8 = v15;
        local_4d8 = v14;
        v19 = v7 - 1;
        v9 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v19 : (uint32_t)v9;
        if (__builtin_expect(!!((uint8_t)sub_145156dc0(&local_4d8, &local_4e8) != 0), 0)) {
            *(uint8_t *)(local_5d8 + v7 + 47) = 1;
            if ((uint32_t)v10 == -1 || (v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v21 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = rcpps(v24), v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), (v_fcmp_ole32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v26) & v_fcmp_olt32x4(v17, *(uint128_u *)(local_5d8 + ((int64_t)(int32_t)v10 << 4) + 880)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                v9 = (uint32_t)v19;
                v10 = (uint32_t)v19;
            }
        } else {
            *(uint8_t *)(local_5d8 + v7 + 47) = 0;
        }
        v7 = v7 + 1;
        v8 = v8 + 16;
    } while (v13);
    v27 = v_fsub32x4(v1, v6);
    if ((int32_t)v10 < 0) {
        v28 = *(ptr_u *)&local_5d8[64];
        v29 = v_fmul32x4(v2, v5);
        v30 = (struct s_1412faa70_32 *)a8;
        v31 = v_fmuladd32x4(*(uint128_t *)(v28 + ((uint32_t)(v9 + (uint32_t)(v9 + 1) / 12 * 0xfffffff4 + 1) << 4)), v5, v29);
        v32 = v_fmuladd32x4(v5, *(uint128_u *)(v28 + ((int64_t)(int32_t)v9 << 4)), v29);
        v33 = v_fsub32x4(v31, v32);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v33, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = rcpps(v38);
        *(uint128_t *)a9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v33);
        v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v33), v32);
        v42 = 1;
    } else {
        v43 = v10 + 1;
        v44 = (uint32_t)(v10 + (uint32_t)(v10 + 12) / 12 * 0xfffffff4 + 12);
        if (*(uint8_t *)(local_5d8 + v44 + 48) != 1) {
            v44 = (uint32_t)v10;
        } else {
            v45 = (uint32_t)(v10 + 11) % 12;
            if (*(uint8_t *)(local_5d8 + v45 + 48) == 1) {
                v44 = (uint32_t)(v10 + 10) % 12;
                if (*(uint8_t *)(local_5d8 + v44 + 48) != 1) {
                    v44 = v45;
                } else {
                    v46 = (uint32_t)(v10 + 9) % 12;
                    if (*(uint8_t *)(local_5d8 + v46 + 48) == 1) {
                        v44 = (uint32_t)(v10 + 8) % 12;
                        if (*(uint8_t *)(local_5d8 + v44 + 48) != 1) {
                            v44 = v46;
                        } else {
                            v47 = (uint32_t)(v10 + 7) % 12;
                            if (*(uint8_t *)(local_5d8 + v47 + 48) == 1) {
                                v44 = (uint32_t)(v10 + 6) % 12;
                                if (*(uint8_t *)(local_5d8 + v44 + 48) != 1) {
                                    v44 = v47;
                                } else {
                                    v48 = (uint32_t)(v10 + 5) % 12;
                                    if (*(uint8_t *)(local_5d8 + v48 + 48) == 1) {
                                        v44 = (uint32_t)(v10 + 4) % 12;
                                        if (*(uint8_t *)(local_5d8 + v44 + 48) != 1) {
                                            v44 = v48;
                                        } else {
                                            v49 = (uint32_t)(v10 + 3) % 12;
                                            if (*(uint8_t *)(local_5d8 + v49 + 48) == 1) {
                                                v50 = (uint32_t)(v10 + 2) % 12;
                                                if (*(uint8_t *)(local_5d8 + v50 + 48) != 1) {
                                                    v44 = v49;
                                                } else {
                                                    v51 = v43 % 12;
                                                    v44 = *(uint8_t *)(local_5d8 + v51 + 48) != 0 ? v51 : v50;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v52 = (uint32_t)v10 % 12;
        if (*(uint8_t *)(local_5d8 + v52 + 48) == 0) {
            v53 = v10 + v43 / 12 * 0xfffffff4 + 1;
        } else {
            v54 = v43 % 12;
            if (*(uint8_t *)(local_5d8 + v54 + 48) != 0) {
                v52 = (uint32_t)(v10 + 2) % 12;
                if (*(uint8_t *)(local_5d8 + v52 + 48) != 1) {
                    v52 = v54;
                } else {
                    v55 = (uint32_t)(v10 + 3) % 12;
                    if (*(uint8_t *)(local_5d8 + v55 + 48) == 1) {
                        v52 = (uint32_t)(v10 + 4) % 12;
                        if (*(uint8_t *)(local_5d8 + v52 + 48) != 1) {
                            v52 = v55;
                        } else {
                            v56 = (uint32_t)(v10 + 5) % 12;
                            if (*(uint8_t *)(local_5d8 + v56 + 48) == 1) {
                                v52 = (uint32_t)(v10 + 6) % 12;
                                if (*(uint8_t *)(local_5d8 + v52 + 48) != 1) {
                                    v52 = v56;
                                } else {
                                    v57 = (uint32_t)(v10 + 7) % 12;
                                    if (*(uint8_t *)(local_5d8 + v57 + 48) == 1) {
                                        v52 = (uint32_t)(v10 + 8) % 12;
                                        if (*(uint8_t *)(local_5d8 + v52 + 48) != 1) {
                                            v52 = v57;
                                        } else {
                                            v58 = (uint32_t)(v10 + 9) % 12;
                                            if (*(uint8_t *)(local_5d8 + v58 + 48) == 1) {
                                                v59 = (uint32_t)(v10 + 10) % 12;
                                                if (*(uint8_t *)(local_5d8 + v59 + 48) != 1) {
                                                    v52 = v58;
                                                } else {
                                                    v60 = ((uint32_t)v10 + 11) % 12;
                                                    v52 = *(uint8_t *)(local_5d8 + v60 + 48) != 0 ? v60 : v59;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v53 = (uint32_t)v52 != 11 ? (uint32_t)v52 + 1 : 0;
        }
        v61 = (uint64_t)(uint32_t)v44 << 4;
        local_288 = v27;
        v62 = (uint64_t)local_5d8 + v61;
        v63 = *(uint128_t *)(v62 + 352);
        local_2f8 = v63;
        local_2e8 = v63;
        sub_1416e5b00(&local_278, &local_2e8, &local_2f8, &local_288, &local_518, local_488);
        v64 = v53;
        local_2b8 = v27;
        v65 = v64 << 4;
        v66 = *(uint128_t *)(local_5d8 + v65 + 352);
        *(uint64_u *)&local_578[32] = v65;
        local_318 = v66;
        local_308 = v66;
        sub_1416e5b00(&local_2a8, &local_308, &local_318, &local_2b8, local_298, &local_498);
        v67 = *(uint128_t *)(v62 + 1072);
        v69 = local_278;
        v68 = local_2a8;
        *(uint64_u *)&local_578[24] = v61;
        local_2d8 = v27;
        local_338 = v67;
        local_328 = v63;
        sub_1412fba60(local_578, &local_328, &local_338, &local_2d8, &local_528, &local_2c8);
        v70 = local_2c8;
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v70, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            if ((v_fcmp_ugt32x4(*(uint128_t *)local_488, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v71 = ((uint64_t)&local_278 & 0xffffffffffffff00) | 1;
                v72 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v71 = 0;
                v72 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v73 = 0;
        } else {
            v71 = 0;
            v73 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v72 = u128(0x8000000080000000, 0x8000000080000000);
        }
        v74 = v44 + 1;
        if (__builtin_expect(!!(v74 >= v53 + 12), 0)) {
            v75 = v74;
        } else {
            *(uint32_u *)&local_5d8[60] = v71;
            *(uint64_u *)&local_578[40] = v64;
            *(uint64_u *)&local_5d8[72] = v44;
            v76 = (uint64_t)local_5d8 + ((uint64_t)v74 << 4);
            v77 = v74;
            v78 = (uint64_t)local_5d8 + v74 + 48;
            v79 = v76 + 1072;
            v80 = v76 + 352;
            v81 = v74;
            v82 = v53 - (uint32_t)v44 + 11;
            do {
                v83 = v77 / 12;
                if (*(uint8_t *)(v78 - ((v83 << 2) + (v83 << 3))) != 1) goto continue_b41;
                local_4a8 = v27;
                v84 = (v83 << 6) + (v83 << 7);
                v85 = *(uint128_t *)(v79 - v84);
                v86 = *(uint128_t *)(v80 - v84);
                local_508 = v85;
                local_4f8 = v86;
                v87 = sub_1412fba60(&local_548, &local_4f8, &local_508, &local_4a8, &local_588, &local_538);
                if (__builtin_expect(!!((v_fcmp_olt32x4(local_548, *(uint128_u *)local_578) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v88 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_538);
                    v89 = local_548;
                    v90 = local_588;
                    *(uint32_u *)&local_5d8[60] = 0;
                    v91 = v81 % 12;
                    *(uint128_t *)local_578 = v89;
                    local_528 = v90;
                    *(uint64_u *)&local_5d8[72] = v91;
                    v73 = (v88 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                } else if ((v73 & 1) != 0 && (v_fcmp_ugt32x4(local_538, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint32_u *)&local_5d8[60] = (v87 & 0xffffffffffffff00) | 1;
                    v73 = 0;
                    v72 = v85;
                } else {
                    v73 = 0;
                }
            continue_b41:
                v77 = v77 + 1;
                v78 = v78 + 1;
                v79 = v79 + 16;
                v80 = v80 + 16;
                v81 = v81 + 1;
                v82 = v82 - 1;
            } while (v82 != 0);
            v44 = *(uint64_u *)&local_5d8[72];
            v75 = v44 + 1;
            v64 = *(uint64_u *)&local_578[40];
            v71 = *(uint32_u *)&local_5d8[60];
        }
        v92 = (v75 / 12) << 2;
        if (v75 % 12 == (uint32_t)v64 && (v73 & 1) != 0) {
            v93 = *(uint64_u *)&local_5d8[64];
            if (__builtin_expect(!!((v_fcmp_ugt32x4(local_498, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v71 = (v71 & 0xffffffffffffff00) | 1;
                v72 = v66;
            }
        } else {
            v93 = *(uint64_u *)&local_5d8[64];
        }
        v94 = (v_fcmp_olt32x4(v68, v69) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if ((v_fcmp_olt32x4(v69, v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v95 = 1;
        } else {
            v96 = *(uint64_u *)&local_578[24];
            v95 = *(uint8_t *)(v93 + v96 + 12) | (uint8_t)v71;
        }
        if (__builtin_expect(!!((v_fcmp_ole32x4(*(uint128_t *)local_578, v_fmin_x86_32x4(v69, v68)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v97 = v94 | *(uint8_t *)(v93 + *(uint64_u *)&local_578[32] + 12) | (uint8_t)v71;
            if ((v95 & v97 & 1) == 0) {
                if ((v97 & 1) == 0) {
                    v98 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = rsqrtps(v100);
                    v102 = v_fsub32x4(v27, v66);
                    v103 = v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_shuffle32x4(v_fmul32x4(v103, v102), 0, 0, 1, 2, 7);
                    v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v107 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v109 = rcpps(v108);
                    v110 = rsqrtps(v108);
                    *(uint128_t *)a9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v103);
                    local_358 = v102;
                    local_348 = v103;
                    v111 = (uint64_t)&local_348;
                    v112 = (uint64_t)&local_358;
                    v41 = v_fmuladd32x4(v103, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109), v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))), 0), v66);
                } else {
                    v113 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    v117 = v_fsub32x4(v27, v63);
                    v118 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_shuffle32x4(v_fmul32x4(v118, v117), 0, 0, 1, 2, 7);
                    v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v122 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v124 = rcpps(v123);
                    v125 = rsqrtps(v123);
                    *(uint128_t *)a9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v123), u128(0x3f0000003f000000, 0x3f0000003f000000))), v125, v_fneg32x4(v125)), v118);
                    local_378 = v118;
                    local_368 = v117;
                    v111 = (uint64_t)&local_368;
                    v112 = (uint64_t)&local_378;
                    v41 = v_fmuladd32x4(v118, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124), v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))), 0), v63);
                }
                v126 = sub_145156dc0(v111, v112);
                goto L_b56;
            }
        }
        v41 = local_528;
        v127 = *(uint128_t *)(local_5d8 + ((uint64_t)(uint32_t)v44 << 4) + 1072);
        v128 = v_fsub32x4(v27, v41);
        v129 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = rsqrtps(v131);
        v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v127);
        *(uint128_t *)a9 = v133;
        local_398 = v128;
        local_388 = v127;
        v126 = sub_145156dc0(&local_388, &local_398);
        if (((uint8_t)v71 & 1) != 0) {
            v134 = v_shuffle32x4(v128, 0, 0, 1, 6, 3);
            v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v137) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v138 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = rsqrtps(v140);
                *(uint128_t *)a9 = v_fmul32x4(v_fmuladd32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
            } else {
                v142 = rsqrtps(v137);
                v143 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v142, v142), v137), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v134);
                if (__builtin_expect(!!((uint8_t)v126 != 0), 0)) {
                    local_3b8 = v143;
                    sub_1403d17e0(&local_588, &local_3b8);
                    v144 = a9;
                    *(uint128_t *)v144 = local_588;
                    v126 = (v144 & 0xffffffffffffff00) | 1;
                } else {
                    local_3a8 = v143;
                    sub_1403d17b0(&local_588, &local_3a8);
                    *(uint128_t *)a9 = local_588;
                    v126 = 0;
                }
            }
        }
    L_b56:
        v30 = (struct s_1412faa70_32 *)a8;
        v42 = (uint8_t)v126;
    }
    *(uint128_t *)v30 = v_fsub32x4(v41, v27);
    v30->f0xc_32 = v42;
    return;
}
