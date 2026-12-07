#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c1be0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_141279b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_141ccaa90.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"

void sub_1418c1be0(struct class_146697e90 *a1, struct s_1418c1be0_1 *a2, struct s_141279b50_0 *a3)
{
    float v1, v3, v55, v56, v57, v58, v59;
    struct s_1418c1be0_32 *v2, *v24;
    uint64_t v4, v60;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52;
    uint32_t v12;
    struct s_1418c1be0_35 *v14;
    uint8_t v25, v54, v61;
    void *v53;
    uint128_t local_118;
    uint8_t local_108[48];
    uint128_t local_c8;

    v1 = a1->f0x40_f32;
    v2 = (struct s_1418c1be0_32 *)a2->f0x3b50_64;
    if ((a1->f0x56e_8 & 8) != 0) {
        a1->f0x538_f32 = v1 + a1->f0x538_f32;
        a1->f0x53c_32 = 0;
        a1->f0x569_8 = a1->f0x569_8 | 0x40;
    } else {
        a1->f0x538_32 = 0;
        v3 = v1 + a1->f0x53c_f32;
        a1->f0x53c_f32 = v3;
        if (v3 > 0.1f) {
            a1->f0x569_8 = a1->f0x569_8 & 0xbf;
        }
    }
    v4 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
    v5 = *(uint128_t *)(v4 + 64);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) > 0.5f) {
        v9 = rsqrtps(v8);
        v8 = v_fmul32x4(v_fmul32x4(v9, v9), v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)(v4 + 80)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v9, v_fneg32x4(v9))), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 2.0f) << 20;
    } else {
        v12 = 0;
    }
    a1->f0x56c_32 = (a1->f0x56c_32 & 0xffeffff1) | v12;
    VCALL(v2, 22)(v2, &local_118, v8);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123) != 1) {
        v13 = local_118;
    } else {
        v14 = (struct s_1418c1be0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
        v15 = v14->f0x40_32;
        v16 = v14->f0x44_32;
        v17 = v14->f0x48_32;
        VCALL(v2, 17)(v2, local_108);
        v18 = *(uint128_t *)local_108;
        v19 = *(uint128_t *)&local_108[32];
        v20 = *(uint128_t *)&local_108[16];
        v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))))), local_118);
    }
    VCALL(v2, 17)(v2, local_108);
    v23 = (uint32_t)v13;
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_108)));
    if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) != 0) {
        v24 = (struct s_1418c1be0_32 *)a2->f0x3b50_64;
        v25 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v24->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_108[8] = v24;
        *(uint8_t *)&local_108[16] = v25;
        *(ptr_u *)local_108 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_108))->vf1(&local_118);
        VCALL(v24, 23)(v24, local_108);
        v26 = v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_108);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v31, v29);
        v33 = v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v40 = v35 & u128(0x100000001, 0x100000001);
        v41 = local_118;
        v42 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = v_select32x4(v_eq32x4(v40, 0), v39, v42);
        v44 = v_select32x4(v_sub32x4(0, v40), v39, v42);
        v45 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v29) & v_fmul32x4(v31, v26)), v45, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v48 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
        v50 = v_fadd32x4(v49, v49);
        sub_1415d4170(v24, &local_c8);
        v51 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 3, 3, 7, 7), v41), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47))), local_c8), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        a1->f0x56c_32 = (a1->f0x56c_32 & 0xffffdfff) | ((uint32_t)(0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) << 13);
    }
    v53 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 42))(v53)   == 0 || a1->f0x60_8 != 0) {
        if ((a1->f0x56e_8 & 0x10) != 0) {
            v54 = 0;
        } else if (a1->f0x574_8 == 0) {
            v55 = a1->f0x564_f32;
            if ((a1->f0x569_8 & 0x10) == 0) {
                v56 = v55;
                v54 = v56 > 0.5f;
            } else if (v55 > 0.25f) {
                v54 = 1;
            } else {
                v57 = v55;
                v54 = v57 > 0.5f;
            }
        } else {
            v58 = a1->f0x564_f32;
            v54 = 1;
            if (!(v58 > 0.25f)) {
                v59 = v58;
                v54 = v59 > 0.5f;
            }
        }
    } else {
        v54 = 0;
    }
    *(uint32_u *)local_108 = 0;
    v60 = sub_141279b50(a3, 0xc15c9624, local_108);
    if (((uint8_t)v60 & v54) == 1) {
        v61 = (*(uint8_t *)&local_108[1] & 8) >> 3;
    } else {
        v61 = ((uint8_t)v60 ^ 1) & v54;
    }
    a1->f0x568_32 = (a1->f0x568_32 & 0xffffdfff) | ((uint32_t)v61 << 13);
    if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) != 0 && (a1->f0x56e_8 & 1) != 0) {
        if (a1->f0x564_f32 > f32_min_x86(*(float_u *)(a1->f0x20_64 + 1912), a1->f0x54c_f32)) {
            sub_141ccaa90(a1, a2, 0, 0);
            a1->f0x56e_8 = a1->f0x56e_8 & 0xfe;
        }
    }
    a1->f0x564_f32 = v1 + a1->f0x564_f32;
    return;
}
