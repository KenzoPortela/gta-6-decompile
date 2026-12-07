#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7ee20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141a392a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c7f0e0.h"

int8_t sub_141c7ee20(struct s_141c7ee20_0 *a1, struct s_141c7ee20_1 *a2)
{
    struct s_141c7ee20_32 *v1;
    struct s_141c7ee20_33 *v2;
    void *v3;
    float v4, v5, v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v26;
    uint64_t v27;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141c7ee20_32 *)a2->f0x40_64;
    v2 = (struct s_141c7ee20_33 *)a2->f0x20_64;
    v3 = (void *)v2 + 16;
    if (v1->f0x10_8 != 0) {
        v4 = v2->f0x6c_f32;
        v5 = v4 - v1->f0xc_f32;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = as_f32((uint32_t)as_u128(fmodf(v6 + v5, 6.2831855f))) - v6;
        if (!(-3.1415927f >= v7)) {
            if (0.08726646f > v7) {
                v4 = as_f32((uint32_t)*(uint128_u *)(sub_141a392a0(a2->f0x10_64) + 108));
            }
        }
    } else {
        v4 = v2->f0x6c_f32;
    }
    v8 = (uint128_t)as_u32(v4 * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v2->f0x48_64;
    v21 = v_shuffle32x4(v20, v20, 0, 1, 4, 4);
    v22 = v_fmul32x4(v20, v20);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rsqrtps(v24);
    v26 = a1->f0x8_32;
    local_78 = v_fcmp_une32x4(v21, 0) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    local_88 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v27 = sub_141c7f0e0(a2, v3, &local_88, &local_78, v26, 1);
    if ((uint8_t)v27 != 0 && a2->f0x58_8 != 0) {
        *(uint8_t *)(a2->f0x40_64 + 16) = 0;
        *(float_u *)a2->f0x50_64 = f32_max_x86(0.25f, v2->f0xb8_f32 * 0.5f);
    }
    return v27;
}
