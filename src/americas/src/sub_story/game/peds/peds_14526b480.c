#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526b480.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/peds/peds_14526b7b0.h"

void *sub_14526b480(struct s_14526b480_0 *a1)
{
    struct s_14526b480_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14526b480_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14526b480_32 *)a1->f0x0_64;
            v3 = local_30;
        }
    }
    sub_14526b520(v3 + 8, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_14526b520(struct s_14526b7b0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;

    sub_14526b7b0(a1, &local_88, a3);
    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}
