#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"

void sub_1434e2d60(void *a1, struct s_140e1ab80_0 *a2, struct s_1434e2d60_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53;
    float v3, v12, v28, v29, v31, v33;
    uint64_t v9, v11;
    uint8_t local_13c[4];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_143aa56c0(&local_118);
    sub_145384e50(&local_128, a2);
    v1 = (void *)a3 + 0x35740;
    sub_140066dc0(v1);
    local_d8 = *(uint128_t *)v1;
    *(uint128_t *)a1 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_d8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 ? (uint64_t)&local_d8 : (uint64_t)&local_128);
    if ((int32_t)a3->f0x308d4_32 < 1) {
        return;
    }
    v2 = *(uint128_t *)((void *)a3 + 0x31310);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v3 = a3->f0x31320_f32;
        if (v3 > 0.0f) {
            v4 = v_fsub32x4(v2, local_128);
            v5 = v_fmul32x4(v4, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v3 * v3) {
                v6 = local_118;
                v7 = *(uint128_t *)a1;
                *(uint32_u *)local_138 = 0x7f7fffff;
                v8 = v_fneg32x4(v6);
                local_f8 = v7;
                local_e8 = v2;
                local_108 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v2);
                v9 = sub_143ade310(&local_e8, v3, &local_f8, &local_108, local_138, local_13c);
                if (2.25f > v3 && (uint8_t)v9 != 0) {
                    v10 = v_fsub32x4(v7, v2);
                    v11 = *(uint64_u *)atan2f;
                    v12 = f32_min_x86(1.5f, as_f32(*(uint32_u *)local_138 & 0x7fffffff));
                    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    v17 = v_fmul32x4(v16, v16);
                    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
                    v19 = v_fmul32x4(v10, v18);
                    v20 = ((fn_t)v11)(v_fmuladd32x4(v_fneg32x4(v10), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3), v17);
                    v21 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = rsqrtps(v23);
                    v25 = v_fmul32x4(v24, v24);
                    v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v25, v23), u128(0x3f0000003f000000, 0x3f0000003f000000))), v24, v_fneg32x4(v24));
                    v27 = v_fmul32x4(v6, v26);
                    v28 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v11))(v_fmuladd32x4(v8, v26, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v27, v27, 1, 1, 3, 3), v25)) - as_f32((uint32_t)v20);
                    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v30 = fmodf(v29 + v28, 6.2831855f);
                    v31 = as_f32((uint32_t)v30) - v29;
                    v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
                    v33 = v12 * as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32) & 0x3f800000)) / v3;
                    v34 = (uint128_t)as_u32(v33 * 0.63661975f);
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
                    v38 = v_sitof32x4(v37);
                    v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
                    v40 = v_fmul32x4(v39, v39);
                    v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
                    v43 = v37 & u128(0x100000001, 0x100000001);
                    v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
                    v45 = v_select32x4(v_sub32x4(0, v43), v42, v41);
                    v46 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v47 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v48 = v_shuffle32x4(v46, v46, 1, 0, 7, 7);
                    v49 = v_fadd32x4(v47, v48);
                    *(uint128_t *)a1 = v_fadd32x4(v2, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v48, v47), v49, 0, 4, 1, 5), v_shuffle32x4(v10, v49, 2, 1, 5, 7), 2, 1, 4, 6));
                    *(uint8_t *)a4 = 1;
                }
            }
        }
    }
    v50 = *(uint128_t *)((void *)a3 + 0x30770);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && a3->f0x35940_32 == 0) {
        *(uint64_u *)local_138 = 0x7f8000007f800000;
        *(uint64_u *)&local_138[8] = 0x7f8000007f800000;
        sub_140e1ab80(a2, &local_128, local_138, 0);
        v51 = v_fsub32x4(v50, *(uint128_u *)local_138);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
            *(uint128_t *)a1 = v50;
        }
    }
    return;
}
