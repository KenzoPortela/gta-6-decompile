#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e49e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/network/network_1416e5070.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1416e49e0(struct s_1416e49e0_0 *a1, struct s_1416e49e0_1 *a2, struct s_1416e49e0_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint32_t v2, v3;
    float v46, v47, v53, v63;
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
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[128];

    v1 = a1->f0x90_32;
    v2 = a2->f0x108_32;
    v3 = a1->f0x108_32;
    v4 = (uint128_t)as_u32(0.63661975f * a1->f0x90_f32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_eq32x4(v15, v15);
    v17 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a2->f0x90_32;
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = *(uint128_t *)((void *)a2 + 96);
    v26 = v20 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_select32x4(v_eq32x4(v26, 0), v24, v27);
    v29 = v_select32x4(v_sub32x4(0, v26), v24, v27);
    v30 = *(uint128_t *)((void *)a1 + 96);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v16) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v15), v30);
    v33 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
    v34 = v_fadd32x4(v32, v33);
    v35 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = v_select32x4(v_eq32x4(v_sub32x4(v20, v16) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v37 = v_fmul32x4(v35, v25);
    v38 = v_fmul32x4(v36, v25);
    v39 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
    v40 = v_fadd32x4(v37, v39);
    local_228 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v32), v34, 0, 4, 1, 5), v_shuffle32x4(v30, v34, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v41 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v37), v40, 0, 4, 1, 5), v_shuffle32x4(v25, v40, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v2, v3,   &v42);
    sub_1451580f0(&local_168, a2, 0.0f, v42);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_168, v3, v2,   &v43);
    v44 = local_168;
    v45 = v_fmul32x4(v44, v44);
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    sub_1451580f0(&local_178, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32)), v43);
    v48 = local_178;
    v49 = *(uint128_t *)((void *)a1 + 80);
    local_1b8 = v44;
    local_1a8 = v48;
    v50 = sub_1452453e0(a1, a2, &local_1a8, &local_1b8);
    v51 = (uint32_t)v50;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = a2->f0x54_f32;
    v54 = rcpps(v52);
    v55 = *(uint128_t *)((void *)a2 + 80);
    v56 = v_fadd32x4(v49, v55);
    v57 = v_shuffle32x4(v56, v56, 0, -1, -1, 4);
    v58 = v_fmul32x4(v36, v57);
    v59 = v_fmul32x4(v35, v57);
    v60 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
    v61 = v_fadd32x4(v60, v59);
    v62 = v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 0, 6, 5), v_fsub32x4(v60, v59), 5, 1, -1, 3);
    v63 = as_f32((uint32_t)v49) * 1.25f;
    v64 = v_shuffle32x4(v50, (uint128_t)as_u32(v53 + as_f32((uint32_t)v49)), -1, 4, -1, -1);
    v65 = v_fmul32x4(v64, v36);
    v66 = v_fmul32x4(v64, v35);
    v67 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    v68 = insert128(v55, as_u32(as_f32((uint32_t)v55) + v63), 0, 32);
    v69 = v_shuffle32x4(v68, v68, 0, -1, -1, 4);
    v70 = v_fmul32x4(v36, v69);
    v71 = v_fmul32x4(v35, v69);
    v72 = v_fadd32x4(v66, v67);
    v73 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
    v74 = v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 6, 5), v_fsub32x4(v67, v66), 5, 1, -1, 3);
    v75 = v_fsub32x4(v73, v71);
    v76 = v_shuffle32x4(v74, (uint128_t)as_u32(v53 + v63), -1, 4, -1, -1);
    v77 = v_shuffle32x4(v75, v_fadd32x4(v73, v71), 0, 4, 1, 5);
    v78 = v_fmul32x4(v36, v76);
    v79 = v_fmul32x4(v35, v76);
    v80 = v_fadd32x4(v62, v74);
    *(uint128_t *)local_158 = v_shuffle32x4(v_fsub32x4(v74, v62), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v78, v78, 1, 0, 7, 7);
    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v77, v75, 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    v82 = v_fsub32x4(v81, v79);
    *(uint128_t *)&local_158[32] = v_shuffle32x4(v80 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v82, v_fadd32x4(v81, v79), 0, 4, 1, 5);
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v83, v82, 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_158[64] = v_shuffle32x4(v_fsub32x4(v62, v74), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_158[80] = v_shuffle32x4(v77, v75, 5, 1, -1, -1);
    *(uint128_t *)&local_158[96] = v_shuffle32x4(v80, 0, 0, 1, 2, 7);
    v84 = local_168;
    *(uint128_t *)&local_158[112] = v_shuffle32x4(v83, v82, 5, 1, -1, -1);
    local_1d8 = v41;
    v85 = local_228;
    local_1c8 = v85;
    local_1e8 = v48;
    local_1f8 = v84;
    local_208 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
    local_218 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1416e5070(local_158, 8, &local_1c8, &local_1d8, &local_1e8, &local_1f8, &local_208, &local_218, local_188, (void *)a3 + 16);
    sub_1403d1810(&local_198, a1, a2, *(uint32_u *)&local_188[12] != 0);
    v86 = v_fsub32x4(v41, v85);
    v87 = local_198;
    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v87, *(uint128_u *)local_188, v48), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v87);
    return;
}
