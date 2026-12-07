#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144aaa050.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"

void sub_144aaa050(void *a1, uint32_t a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint8_t local_a8[48];

    v1 = (void *)sub_140e49db0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 20))(v1, local_a8)   == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&local_a8[24];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_a8[32];
        v6 = *(uint128_t *)&local_a8[16];
        v7 = *(uint32_u *)&local_a8[4];
        v8 = rcpps(v4);
        v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
        v10 = v_fmuladd32x4(v_fneg32x4(v6), v6, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v6, *(uint128_u *)local_a8, 2, 0, 6, 4);
        v13 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fcmp_ugt32x4(v_fadd32x4(v13, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v13));
        v15 = v_select32x4(v14, v_fmul32x4(v_shuffle32x4(v12, v12, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v16 = v_select32x4(v14, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), v5, 1, 3), v6, 0, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000), v9));
        v17 = rcpps(v16);
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v15);
        v20 = rcpps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
        v26 = v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25));
        v2 = v_shuffle32x4(v_select32x4(v14, v26, (uint128_t)(uint64_t)v_fmul32x4(v4, 0x3fc90fdb)), v26, 0, 5, 2, 3);
    }
    *(uint128_t *)a1 = v2;
    return;
}
