#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c7f70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/renderer/renderer_143209150.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5fd0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"

uint128_t sub_1456c7f70(struct s_1456c7f70_0 *a1, struct s_1456c7f70_1 *a2)
{
    float v1, v16, v20, v21, v23;
    struct s_1456c7f70_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v19, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_1456c7f70_33 *v12;
    bool v14;
    struct s_1456c7f70_34 *v15;
    struct s_1456c7f70_35 *v17;
    uint32_t v18;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x8_f32 + -1.0f;
    if (!(0.001f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = (struct s_1456c7f70_32 *)a1->f0x38_64;
        sub_144fb81a0(sub_144edcb10(v2), local_e8, 1);
        v3 = *(uint64_u *)local_e8;
        v4 = a2->f0x0_64;
        v5 = v_fmul32x4(v3, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fmul32x4(v_fmul32x4(v3, rsqrtps(v_shuffle32x4(v7, v7, 0, 0, 0, 0))), v_fmul32x4(rsqrtps(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v4));
        sub_144f7ac60(&local_a8);
        v10 = local_a8;
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = (struct s_1456c7f70_33 *)v2->f0x2688_64;
        v13 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v10), v_shuffle32x4(v11, v11, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10);
        if (((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0) & (v12 != NULL)) == 0) {
            sub_1454198d0(v2);
        } else {
            v14 = v12->f0x30_32 != 4096;
            if (((uint8_t)sub_1454198d0(v2) | v14) == 0) {
                v15 = (struct s_1456c7f70_34 *)sub_1403cca60(*(uint32_u *)((*(uint64_u *)(a1->f0x38_64 + 8) & 0xfffffffffffffff0) + 156));
                if (v15 != NULL) {
                    v16 = v15->f0x7e8_f32;
                    v17 = (struct s_1456c7f70_35 *)sub_144ecfea0(a1->f0x38_64);
                    v18 = v17->f0x10_32;
                    local_b8 = *(uint128_t *)v17;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v18, 1,   &v19);
                    v20 = v16 + as_f32((uint32_t)v19);
                    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v22 = fmodf(v21 + v20, 6.2831855f);
                    v23 = as_f32((uint32_t)v22) - v21;
                    v24 = (uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
                    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                    v26 = v_fcmp_olt32x4(v25, 0);
                    v27 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v25, v_select32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v25);
                    v28 = v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
                    v31 = v_sitof32x4(v30);
                    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v33 = v_fmul32x4(v32, v32);
                    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v35 = v30 & u128(0x100000001, 0x100000001);
                    v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                    v37 = v_select32x4(v_eq32x4(v35, 0), v36, v34);
                    v38 = v_select32x4(v_sub32x4(0, v35), v36, v34);
                    v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v41 = v_shuffle32x4(v39, v40, -1, 1, -1, 5);
                    v42 = v_shuffle32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v39, 5, -1, -1, 3);
                    v43 = v_fmuladd32x4(v42, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v41, u128(0x3f800000, 0x0)));
                    v44 = v_fadd32x4(v43, v43);
                    *(uint128_t *)local_e8 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
                }
            }
        }
        v45 = *(uint128_t *)local_e8;
        local_d8 = v13;
        local_c8 = v45;
        v46 = sub_144fc5fd0(&local_c8, &local_d8);
    } else {
        v46 = 0;
    }
    return v46;
}
