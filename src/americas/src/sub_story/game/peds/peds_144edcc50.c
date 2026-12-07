#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"

__regs_t sub_144edcc50(void *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v28;
    uint64_t v2;
    bool v25;
    float v26, v27, v29;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    local_88 = v1;
    v2 = sub_144edcf50(&local_88, a2);
    if ((uint8_t)v2 == 0) {
        v3 = 0;
    } else {
        v4 = v_fmul32x4(v1, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v5 = v_fmul32x4(v4, v4);
        v6 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        v7 = v_fmuladd32x4(v4, v6, v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 4, 4), v_shuffle32x4(v4, v4, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v8 = (uint32_t)v4;
        v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v7, v7)));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v12 = v_shuffle32x4(0, v11, 4, 1, 2, 3);
        v13 = v_select32x4(v12, v6, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), 0, 5, 2, 3));
        v14 = v_select32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
        v15 = rcpps(v13);
        v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v19, v20)));
        v24 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v13, v16), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v16), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), ~v11 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = v_shuffle64x2(v24, v24, 1, 2);
        if (a3 != 0) {
            v25 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || v25) {
                v26 = as_f32((uint32_t)v3) + as_f32((uint32_t)a2);
                v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                fmodf(v27 + v26, 6.2831855f,   &v28);
                v29 = as_f32((uint32_t)v28) - v27;
                v2 = __clobbered_rax;
                v3 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
            }
        }
    }
    return __regs(  v2,   v3);
}
