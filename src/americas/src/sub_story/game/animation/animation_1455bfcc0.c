#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455bfcc0.h"

void sub_1455bfcc0(struct s_1455bfcc0_0 *a1, void *a2, void *a3, void *a4)
{
    float v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t v4;

    v1 = a1->f0xc_f32;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = a1->f0x11d_8;
    v5 = (uint128_t)as_u32(f32_max_x86(v1, v1 * a1->f0xcc_f32));
    if (__builtin_expect(!!(v4 != 2), 0)) {
        if (v4 == 1) {
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            *(uint128_t *)a2 = v_fsub32x4(v3, v6);
            *(uint128_t *)(a2 + 16) = v_fadd32x4(v6, v3);
            return;
        }
        if (v4 != 4) {
            if (v4 == 32) {
                v7 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                *(uint128_t *)a2 = v_fsub32x4(v3, v7);
                *(uint128_t *)(a2 + 16) = v_fadd32x4(v7, v3);
                return;
            }
            *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
            v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v9 = (uint128_t)as_u32(*(float_u *)a1->f0x50_64 * 0.5f);
            v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2);
            v11 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v12 = v_shuffle32x4(v_fadd32x4(v10, v3), v11, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fsub32x4(v3, v10), v11, 0, 1, 2, 7);
            *(uint128_t *)a2 = v_fmin_x86_32x4(v_fsub32x4(v13, v11), v_fmin_x86_32x4(v_fsub32x4(v12, v11), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
            v8 = v_fmax_x86_32x4(v_fadd32x4(v13, v11), v_fmax_x86_32x4(v_fadd32x4(v12, v11), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
        }
    } else {
        v14 = (uint128_t)as_u32(*(float_u *)a1->f0x50_64 * 0.017453292f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = v_fmul32x4(v17, v16);
        v19 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v17);
        v20 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v16, u128(0xbfae4ee5bfae4ee5, 0xbfae4ee5bfae4ee5))), v_fmul32x4(rsqrtps(v19), v19), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v19, v17), v_fmul32x4(u128(0x3e8e8fb53e8e8fb5, 0x3e8e8fb53e8e8fb5), v18), v_fmuladd32x4(v18, u128(0xbf4ee811bf4ee811, 0xbf4ee811bf4ee811), v_fmul32x4(u128(0x401849a5401849a5, 0x401849a5401849a5), v16))))), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v20, v15), 0), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v20, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        v23 = v_fround_rdn32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v21));
        v24 = v_fround_rdn32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v22));
        v25 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000)), v22);
        v26 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v23), v21);
        v27 = v_fmul32x4(v25, v25);
        v28 = v_fmul32x4(v26, v26);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v31 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a2 = v_fmuladd32x4(v30, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v25), v31, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v31, v25)), v3);
        v8 = v_fmuladd32x4(v30, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v26), v29, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v29, v26)), v3);
    }
    *(uint128_t *)(a2 + 16) = v8;
    return;
}
