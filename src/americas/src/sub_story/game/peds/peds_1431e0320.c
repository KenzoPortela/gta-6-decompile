#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e0320.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

void sub_1431e0320(struct s_1431e0320_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1;
    float v2;
    uint128_t v3, v4;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    if (__builtin_expect(!!(!(a1->f0x20_f32 > 0.0f)), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        v2 = a4;
    } else {
        v3 = v_fmul32x4(u128(0x3d0888893d088889, 0x3d0888893d088889), *(uint128_u *)a2);
        local_48 = 0;
        local_5c = 0;
        local_58 = v3;
        sub_1431e03e0(a1, &local_58, &local_48, a4 * 0.033333335f, &local_5c);
        v4 = rcpps(u128(0x3d0888893d088889, 0x3d0888893d088889));
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x3d0888893d088889, 0x3d0888893d088889), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), local_48);
        v2 = as_f32(local_5c) * 29.999998f;
    }
    *(float_u *)v1 = v2;
    return;
}

void sub_1431e03e0(struct s_1431e03e0_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;

    v1 = (void *)a5;
    if (!(a1->f0x20_f32 > 0.0f)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        *(float_u *)v1 = a4;
    } else {
        *(float_u *)v1 = a4;
        v2 = (uint128_t)as_u32(a4);
        v3 = *(uint128_t *)a1;
        v4 = *(uint128_t *)a2;
        v5 = v_fsub32x4(v4, v3);
        v6 = (uint128_t)as_u32(a4 * -0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
        v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
        v21 = a1->f0x20_32;
        v22 = v_shuffle32x4(v_fsub32x4(v20, v19), v_fadd32x4(v19, v20), 4, 1, 2, 3);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), v3), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v4);
    }
    return;
}
