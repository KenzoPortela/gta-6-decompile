#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145587df0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144244a70.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"

void sub_145587df0(struct s_145587df0_0 *a1, struct s_145587df0_1 *a2, void *a3, struct s_145587df0_3 *a4)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v46, v47, v48;
    float v4, v5, v10, v12, v43, v44, v45;
    uint64_t v6, v11, v38;
    uint8_t local_1d8[32];
    uint8_t local_1b8[256];

    v1 = a2->f0x270_8;
    if (v1 == 0) {
        v2 = a2->f0x18_32;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x18_32 = v2;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x1c_32 = a2->f0x1c_32;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = a2->f0xc_f32;
        v5 = a2->f0x1c_f32;
        v6 = *(uint64_u *)atan2f;
        v7 = v_fsub32x4(v3, *(uint128_u *)a2);
        v8 = ((fn_t)v6)((uint128_t)a4->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x14_32);
        v9 = ((fn_t)v6)(a4->f0x20_32, a4->f0x0_32);
        v10 = a4->f0x18_f32;
        v11 = (uint32_t)v1 << 4;
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f), v9, v8)) - a2->f0x260_f32;
        v13 = (uint128_t)as_u32(v12 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = v_ftosi_rtz32x4(v15);
        v17 = v_sitof32x4(v16);
        v18 = v16 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v23 = v_select32x4(v_eq32x4(v18, 0), v22, v21);
        v24 = v_select32x4(v_sub32x4(0, v18), v22, v21);
        v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_fmul32x4(v26, 0x3f800000);
        v28 = v_fmul32x4(v25, 0x3f800000);
        v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
        v30 = v_fadd32x4(v28, v29);
        v31 = v_fmul32x4(v25, 0x3f80000000000000);
        v32 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
        v33 = v_fmul32x4(v32, 0x3f800000);
        v34 = v_fadd32x4(v31, v33);
        v35 = v_fmul32x4(v25, u128(0x3f800000, 0x0));
        v36 = v_fmul32x4(v32, 0);
        v37 = v_fadd32x4(v35, v36);
        v38 = 0;
        v39 = 0;
        do {
            v40 = v_fadd32x4(v7, (uint128_t)*(uint64_u *)((void *)a2 + v38 + 32));
            v41 = v_fsub32x4(v_shuffle32x4(v40, v40, 0, 1, -1, 4), v3);
            v39 = v_shuffle32x4(v39, v_fadd32x4(v40, v39), 4, 5, 2, 3);
            v42 = (uint32_t)v41;
            *(uint128_t *)(local_1d8 + v38 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 6, 5), v_fsub32x4(v33, v31), 5, 1, -1, 3), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 6, 5), v_fsub32x4(v29, v28), 5, 1, -1, 3), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v3)));
            v38 = v38 + 16;
        } while (v11 != v38);
        v43 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        v44 = v43 + v4;
        v45 = v5 + v43;
        v46 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v1);
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rcpps(v47);
        a1->f0x10_64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v39);
        a1->f0x18_f32 = (v45 + v44) * 0.5f;
        a1->f0xc_f32 = v44;
        a1->f0x1c_f32 = v45;
        sub_14521e1e0(a1, local_1b8, v1);
    }
    return;
}
