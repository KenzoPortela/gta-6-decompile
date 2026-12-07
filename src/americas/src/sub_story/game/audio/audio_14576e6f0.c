#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576e6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"

void sub_14576e6f0(struct class_1466998a0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_98;
    uint128_t local_88;

    a1->vt->vf60(a1, &local_88);
    v1 = v_shuffle32x4(v_fmul32x4(local_88, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    a1->vt->vf61(a1, &local_98);
    v4 = rcpps(v3);
    v5 = v_shuffle32x4(v_fmul32x4(local_98, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v7);
    v10 = rcpps(v9);
    v11 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v12 = v_select32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v9);
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v11 & ((v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v12)));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v3, v8), v_select32x4(v_fcmp_olt32x4(0, v7), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v3, v8), v_fadd32x4(v15, v_select32x4(v_fcmp_olt32x4(v7, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v15));
    return;
}
