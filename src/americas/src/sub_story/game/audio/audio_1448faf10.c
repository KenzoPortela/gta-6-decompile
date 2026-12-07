#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448faf10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_141190330.h"

void sub_1448faf10(struct s_1448faf10_0 *a1, struct s_1448faf10_1 *a2, uint32_t a3)
{
    struct s_1448faf10_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_68;

    v1 = (struct s_1448faf10_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x90_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = v1->f0x94_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v3);
        v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v5);
        v9 = rcpps(v8);
        v10 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v11 = v_select32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v8);
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v10 & ((v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v11)));
        local_68 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v3, v7), v_select32x4(v_fcmp_olt32x4(0, v5), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v3, v7), v_fadd32x4(v14, v_select32x4(v_fcmp_olt32x4(v5, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v14)), *(uint128_u *)((void *)v1 + 160), 4, 5, 2, 3);
        sub_141190330(a1->f0x10_64, a3, &local_68);
    }
    return;
}
