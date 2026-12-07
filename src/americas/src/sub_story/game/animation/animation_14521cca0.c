#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521cca0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/animation/animation_14521cff0.h"

void sub_14521cca0(void *a1, struct class_14655f2f0 *a2, uint128_t a3, float a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    float v3;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->vt->vf4__purecall(a2);
    if (a4 > as_f32((uint32_t)a3)) {
        local_d8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        local_dc = as_u32(0.033333335f / as_f32((uint32_t)v1));
        v2 = 0;
        for (;;) {
            v3 = as_f32((uint32_t)a3) + as_f32(local_dc);
            v4 = insert128(a3, as_u32(v3), 0, 32);
            sub_14521cff0(&local_c8, a2, a3, insert128(a3, as_u32(f32_min_x86(v3, a4)), 0, 32));
            v5 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
            v6 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
            v7 = v_fmul32x4(v5, v5);
            v8 = v_fmuladd32x4(v5, v6, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 4, 4), v_shuffle32x4(v5, v5, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v9 = (uint32_t)v5;
            v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v8, v8)));
            v11 = rsqrtps(v10);
            v12 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v8, v8, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v13 = v_shuffle32x4(0, v12, 4, 1, 2, 3);
            v14 = v_select32x4(v13, v6, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), 0, 5, 2, 3));
            v15 = v_select32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
            v16 = rcpps(v14);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
            v18 = rcpps(v17);
            v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | local_d8), v20)));
            v24 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v2 = v_fmuladd32x4(v_select32x4(v12, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v14, v24), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v24), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), v2);
            if (__builtin_expect(!!(!(a4 > v3)), 1)) {
                *(uint128_t *)a1 = v2;
                return;
            }
            a3 = v4;
        }
    }
    v2 = 0;
    *(uint128_t *)a1 = v2;
    return;
}
