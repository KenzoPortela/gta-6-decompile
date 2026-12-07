#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141645b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141646090.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_141645b30(struct class_14669b980 *a1, void *a2, struct s_141645b30_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141645b30_33 *v1;
    uint32_t v2, v12;
    uint64_t v3, v4, v10, v14, v18, v20;
    uint128_t v5, v6, v7, v8, v13, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54;
    struct s_141645b30_35 *v9;
    struct s_141645b30_37 *v11;
    float v15;
    struct s_144e05fa0_0 *v16;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[28];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141645b30_33 *)a5;
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
    v4 = a4;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_148))->ctor_2(a3, *(uint8_t *)(v4 + v3 + 144), a4);
    *(ptr_u *)local_148 = (void *)&g_14669b150;
    v5 = v1->f0x4_32;
    v6 = *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 148);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)local_168 = *(uint128_u *)(((char *)((void *)a1)) + 156);
    local_108 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_141646090(((struct s_141575190_0 *)(local_148)), &local_f8, &local_108);
    v8 = local_f8;
    if (a1->f0x60_8 == 0) {
        v8 = v_fmin_x86_32x4(v7, v8);
    }
    v9 = ((struct s_141645b30_35 *)(*(ptr_u *)&local_148[8]));
    local_178 = v8;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_148[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_148[24] << 2) + 60);
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v13 = 0;
    } else {
        v14 = VCALL(v11, 30)(v11, v12);
        VCALL(v11, 33)(v11, (uint32_t)v14, local_128);
        v13 = *(uint128_t *)&local_128[16];
    }
    v15 = as_f32((uint32_t)*(uint128_t *)v1);
    v16 = (struct s_144e05fa0_0 *)a3->f0x8_64;
    local_188 = v13;
    if (v2 == (uint32_t)sub_144e05fa0(v16)) {
        v17 = u128(0x3f80000000000000, 0x0);
    } else {
        v18 = VCALL(a3, 30)(a3, v2);
        VCALL(a3, 33)(a3, (uint32_t)v18, local_128);
        v16 = (struct s_144e05fa0_0 *)a3->f0x8_64;
        v17 = *(uint128_t *)local_128;
    }
    local_158 = v7;
    if (v2 == (uint32_t)sub_144e05fa0(v16)) {
        v19 = u128(0x3f80000000000000, 0x0);
    } else {
        v20 = VCALL(a3, 30)(a3, v2);
        VCALL(a3, 33)(a3, (uint32_t)v20, local_128);
        v19 = *(uint128_t *)local_128;
    }
    v21 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v22 = (uint128_t)as_u32(v15 * 0.31830987f);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint128_t)as_u32(v15 * 0.5f);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v25 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v29, v28), v28);
    v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v_select32x4(v_eq32x4(v27, 0), v30, v31);
    v33 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v34 = v_fmuladd32x4(v33, 0x3f80000000000000, v_fmul32x4(v21, 0x3f800000));
    v35 = v_fadd32x4(v34, v34);
    v36 = v_select32x4(v_sub32x4(0, v27), v30, v31);
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = *(uint32_u *)local_168;
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_fround_rdn32x4(v39);
    v41 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v40), v_fmul32x4(v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = local_158;
    v45 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v47 = v_fmuladd32x4(v46, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v45, 0x3f80000000000000));
    v48 = v_fadd32x4(v47, v47);
    v49 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v35, v35, 2, 0, 5, 7))), v_fmuladd32x4(v35, v_shuffle32x4(v17, v17, 3, 3, 7, 7), u128(0x3f800000, 0x0)))), v37, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
    v51 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v51));
    v54 = v_fadd32x4(v53, v53);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fsub32x4(local_178, v44)), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v43, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fneg32x4(v44)), v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51))), v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fneg32x4(v50))), local_188);
    return;
}
