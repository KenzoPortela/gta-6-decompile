#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401128b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

void sub_1401128b0(int32_t a1, void *a2, struct s_1401128b0_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;
    int32_t v4, v6;
    struct s_1401128b0_32 *v5;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_140112cf0_0 *v8;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)a4 << 2));
    local_16c = 0xffffffff;
    v4 = a1 < 5 ? a1 : 5;
    v5 = (struct s_1401128b0_32 *)a3->f0x50_64;
    sub_140047dc0(v5, v3, &local_16c);
    v6 = local_16c;
    if (v6 != -1) {
        if (v6 < v5->f0x6c_16) {
            sub_140112cd0(v5->f0x28_64, (uint32_t)v6, local_108);
            v7 = *(uint128_t *)&local_108[48];
            v8 = (struct s_140112cf0_0 *)a3->f0x48_64;
            sub_140112cf0(v8, 0, local_138);
            sub_140112cf0(v8, (uint32_t)v6, local_168);
            v9 = *(uint128_t *)local_138;
            v10 = *(uint128_t *)&local_138[32];
            v11 = v_fsub32x4(*(uint128_t *)&local_168[16], *(uint128_u *)&local_138[16]);
            v12 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
            v13 = rcpps(v10);
            v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v15 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
            v16 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v14));
            v17 = v_fadd32x4(v16, v16);
            v18 = *(uint32_u *)&local_138[12];
            v19 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))), v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
            v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v19, v24), 0x3f800000);
            v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
            v27 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
            v28 = rcpps(v26);
            v29 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v27);
            v31 = rcpps(v30);
            v32 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v33 = v_select32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v30);
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v32, v33)));
            *(uint128_t *)v2 = v_select32x4(v_fcmp_oeq32x4(v26, v29), v_select32x4(v_fcmp_olt32x4(0, v27), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v26, v29), v_fadd32x4(v36, v_select32x4(v_fcmp_olt32x4(v27, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v36));
            v37 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v24, v22)), 0);
            *(uint128_t *)v1 = v41;
            return;
        }
    }
    v42 = (uint128_t)as_u32((float)a4 * 6.2831855f / (float)v4);
    *(uint128_t *)v2 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v41 = 0;
    *(uint128_t *)v1 = v41;
    return;
}

void sub_140112cd0(void *a1, int32_t a2, void *a3)
{
    sub_140112df0(a1 + (int64_t)a2 * 80, a3); return;
}

void sub_140112cf0(struct s_140112cf0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = sub_144f48a00(a1, (uint32_t)a2);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = *(uint128_t *)a1;
    v4 = a1->f0x8_32;
    v5 = v_fmul32x4(v2, *(uint128_u *)(v1 + 32));
    v6 = v_fmul32x4(v2, *(uint128_u *)(v1 + 16));
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = a1->f0x0_32;
    v12 = a1->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a1->f0x4_32;
    v15 = v_fadd32x4(v_fmuladd32x4(v13, v10, v_fadd32x4(v6, *(uint128_u *)((void *)a1 + 16))), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v16 = *(uint128_t *)v1;
    v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v17, v16, 0, 5, 2, 7);
    v19 = v_shuffle32x4(v17, v16, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v16, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v16, v13))));
    *(uint128_t *)(a3 + 16) = v15;
    *(uint128_t *)(a3 + 32) = v5;
    return;
}

void sub_140112df0(struct s_140112df0_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    int16_t v27;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    v1 = a2 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a2 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    v3 = a2 + 48;
    *(uint128_t *)v3 = 0;
    v4 = 0x3f800000;
    v5 = 0x3f80000000000000;
    v6 = u128(0x3f800000, 0x0);
    v7 = 0;
    do {
        v8 = *(uint128_t *)a1;
        v9 = a1->f0xc_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fadd32x4(v8, v8);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
        v20 = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = (uint32_t)v4;
        v22 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v23 = (uint32_t)v5;
        v4 = v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20)));
        v24 = (uint32_t)v6;
        *(uint128_t *)a2 = v4;
        v5 = v_fmuladd32x4(v19, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20)));
        *(uint128_t *)v1 = v5;
        v6 = v_fmuladd32x4(v19, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
        v25 = (uint32_t)v7;
        *(uint128_t *)v2 = v6;
        v26 = v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20)));
        *(uint128_t *)v3 = v26;
        v7 = v_fadd32x4(v26, *(uint128_u *)((void *)a1 + 16));
        *(uint128_t *)v3 = v7;
        v27 = a1->f0x46_16;
        a1 = (void *)a1 + (v27 - (uint64_t)a1->f0x48_16) * 80;
    } while (v27 > -1);
    return;
}
