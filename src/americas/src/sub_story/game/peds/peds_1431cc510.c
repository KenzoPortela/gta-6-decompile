#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cc510.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/network/network_1416e5070.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1431cc510(struct s_1431cc510_0 *a1, struct s_1431cc510_1 *a2, struct s_1431cc510_2 *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint32_t v3, v4;
    float v33, v34, v40, v50;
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
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = a2->f0x108_32;
    v4 = a1->f0x108_32;
    v5 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v14 = v8 & u128(0x100000001, 0x100000001);
    v15 = v_select32x4(v_eq32x4(v14, 0), v13, v12);
    v16 = v_select32x4(v_sub32x4(0, v14), v13, v12);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v17, v2);
    v20 = v_fmul32x4(v18, v2);
    v21 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
    v22 = v_fadd32x4(v19, v21);
    local_228 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v21, v19), v22, 0, 4, 1, 5), v_shuffle32x4(v2, v22, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v23 = *(uint128_t *)((void *)a2 + 96);
    v24 = v_fmul32x4(v18, v23);
    v25 = v_fmul32x4(v17, v23);
    v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
    v27 = v_fadd32x4(v25, v26);
    v28 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v23, v27, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v3, v4,   &v29);
    sub_1451580f0(&local_168, a2, 0.0f, v29);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_168, v4, v3,   &v30);
    v31 = local_168;
    v32 = v_fmul32x4(v31, v31);
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    sub_1451580f0(&local_178, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v33), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33), 0, 32)), v30);
    v35 = local_178;
    v36 = *(uint128_t *)((void *)a2 + 80);
    local_1b8 = v31;
    local_1a8 = v35;
    v37 = sub_1452453e0(a1, a2, &local_1a8, &local_1b8);
    v38 = (uint32_t)v37;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = a1->f0x54_f32;
    v41 = rcpps(v39);
    v42 = *(uint128_t *)((void *)a1 + 80);
    v43 = v_fadd32x4(v36, v42);
    v44 = v_shuffle32x4(v43, v43, 0, -1, -1, 4);
    v45 = v_fmul32x4(v18, v44);
    v46 = v_fmul32x4(v17, v44);
    v47 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
    v48 = v_fadd32x4(v47, v46);
    v49 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 6, 5), v_fsub32x4(v47, v46), 5, 1, -1, 3);
    v50 = as_f32((uint32_t)v36) * 1.25f;
    v51 = v_shuffle32x4(v37, (uint128_t)as_u32(v40 + as_f32((uint32_t)v36)), -1, 4, -1, -1);
    v52 = v_fmul32x4(v51, v18);
    v53 = v_fmul32x4(v51, v17);
    v54 = v_shuffle32x4(v52, v52, 1, 0, 7, 7);
    v55 = insert128(v42, as_u32(as_f32((uint32_t)v42) + v50), 0, 32);
    v56 = v_shuffle32x4(v55, v55, 0, -1, -1, 4);
    v57 = v_fmul32x4(v18, v56);
    v58 = v_fmul32x4(v17, v56);
    v59 = v_fadd32x4(v53, v54);
    v60 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
    v61 = v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 0, 6, 5), v_fsub32x4(v54, v53), 5, 1, -1, 3);
    v62 = v_fsub32x4(v60, v58);
    v63 = v_shuffle32x4(v61, (uint128_t)as_u32(v40 + v50), -1, 4, -1, -1);
    v64 = v_shuffle32x4(v62, v_fadd32x4(v60, v58), 0, 4, 1, 5);
    v65 = v_fmul32x4(v18, v63);
    v66 = v_fmul32x4(v17, v63);
    v67 = v_fadd32x4(v49, v61);
    *(uint128_t *)local_158 = v_shuffle32x4(v_fsub32x4(v61, v49), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v64, v62, 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    v69 = v_fsub32x4(v68, v66);
    *(uint128_t *)&local_158[32] = v_shuffle32x4(v67 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v69, v_fadd32x4(v68, v66), 0, 4, 1, 5);
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v70, v69, 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_158[64] = v_shuffle32x4(v_fsub32x4(v49, v61), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_158[80] = v_shuffle32x4(v64, v62, 5, 1, -1, -1);
    *(uint128_t *)&local_158[96] = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
    v71 = local_168;
    *(uint128_t *)&local_158[112] = v_shuffle32x4(v70, v69, 5, 1, -1, -1);
    local_1d8 = v28;
    v72 = local_228;
    local_1c8 = v72;
    local_1e8 = v35;
    local_1f8 = v71;
    local_208 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41);
    local_218 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1416e5070(local_158, 8, &local_1c8, &local_1d8, &local_1e8, &local_1f8, &local_208, &local_218, local_188, (void *)a3 + 16);
    sub_1403d1810(&local_198, a1, a2, *(uint32_u *)&local_188[12] != 0);
    v73 = v_fsub32x4(v28, v72);
    v74 = local_198;
    v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v74, *(uint128_u *)local_188, v35), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v74);
    return;
}
