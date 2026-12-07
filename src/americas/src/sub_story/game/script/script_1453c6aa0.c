#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c6aa0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_1453c6aa0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(uint128_t *)a3;
    local_98 = *(uint128_t *)a2;
    local_88 = v1;
    sub_1453c6cc0(local_78, &local_88, &local_98);
    v2 = *(uint128_t *)local_78;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = *(uint32_u *)&local_78[12];
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fmul32x4(v8, v8);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v13), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v15 = v_select32x4(v8, v_fmuladd32x4(v_fneg32x4(v14), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v12));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_fcmp_olt32x4(v16, 0);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v16, v_select32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v16), *(uint128_u *)a4), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2));
    return;
}

void sub_1453c6cc0(void *a1, void *a2, struct s_1453c6cc0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v6 = a3->f0xc_32;
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v5, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v5, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle64x2(v5, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5))));
    return;
}
