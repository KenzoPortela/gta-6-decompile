#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"

void *sub_1410934d0(struct s_1410934d0_0 *a1)
{
    struct s_1410934d0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    struct s_1410935f0_3 *v6;
    void *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1410934d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1410934d0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_40;
        }
    }
    v6 = (struct s_1410935f0_3 *)v1->f0x18_64;
    local_48 = (uint64_t)v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1), 0)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_48 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_48 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_1410934d0_32 *)a1->f0x0_64;
            v6 = (struct s_1410935f0_3 *)local_48;
        }
    }
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_1410935f0(v3 + 8, &local_38, &local_28, v6);
    v9 = (void *)a1->f0x8_64;
    *(uint128_u *)v9 = local_38;
    return v9;
}

void sub_1410935f0(struct s_1410935f0_0 *a1, void *a2, void *a3, struct s_1410935f0_3 *a4)
{
    struct s_1410935f0_32 *v1;
    uint32_t v2, v4, v25;
    void *v3, *v6;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t local_ec;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    v1 = (struct s_1410935f0_32 *)a4->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 32;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = (void *)v1 + v1->f0x10_32 * v4;
            if (__builtin_expect(!!((uint8_t)sub_14006feb0(a1->f0x28_64, *(uint32_u *)(v6 + 40), &local_ec) != 0), 0)) {
                sub_1410937e0(v3, local_b8, local_e8, local_ec);
                v7 = *(uint128_t *)local_e8;
                v8 = *(uint128_t *)&local_e8[32];
                v9 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_e8[16]);
                v10 = v_shuffle32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 1, 2, 7);
                v11 = rcpps(v8);
                v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
                v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v12));
                v15 = v_fadd32x4(v14, v14);
                v16 = *(uint32_u *)&local_e8[12];
                v17 = v_fmul32x4(v_fmul32x4(v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)&local_b8[32]), v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12))));
                v18 = *(uint128_t *)local_b8;
                v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                v20 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
                v21 = v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v19));
                v22 = v_fadd32x4(v21, v21);
                v23 = *(uint32_u *)&local_b8[12];
                v24 = *(uint32_u *)(v6 + 44);
                v5 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fadd32x4(v17, *(uint128_u *)&local_b8[16])), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19))), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v5);
            }
            v25 = v4 + 1;
            if (__builtin_expect(!!(v2 == v25), 1)) {
                *(uint128_t *)a2 = v5;
                return;
            }
            v4 = v25;
        }
    }
    v5 = 0;
    *(uint128_t *)a2 = v5;
    return;
}

void sub_1410937e0(struct s_1410937e0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v12;
    uint128_t v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    void *v9, *v10, *v11;
    uint32_t v34;

    v1 = a1->f0x0_64;
    v2 = v1 == 0 ? v1 : v1 + 32;
    if (__builtin_expect(!!((uint32_t)a4 == 0xffff), 1)) {
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v6 = u128(0x3f80000000000000, 0x0);
        v7 = 0;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v9 = (void *)a1->f0x8_64;
        v10 = (void *)a1->f0x18_64;
        v7 = 0;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v6 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v3 = u128(0x3f80000000000000, 0x0);
        do {
            v11 = (void *)(v2 + (int64_t)(int32_t)a4 * 12);
            v12 = *(uint64_u *)(*(uint64_u *)(v9 + ((uint64_t)((uint32_t)*(uint16_u *)(v11 + 8) & 0x3f) << 3) + 24) + 40) + ((uint32_t)*(uint16_u *)(v11 + 10) & 0x7ff) * 80;
            v13 = *(uint128_t *)(v12 + 32);
            v14 = *(uint128_t *)v12;
            v15 = *(uint128_t *)(v12 + 16);
            v16 = v_fmul32x4(v7, v13);
            v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v8 = v_fmul32x4(v13, v8);
            v18 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
            v19 = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v17));
            v20 = v_fadd32x4(v19, v19);
            v21 = *(uint32_u *)v12;
            v22 = *(uint32_u *)(v12 + 12);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = *(uint32_u *)(v12 + 4);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v27 = v_shuffle32x4(v26, v6, 0, 5, 2, 7);
            v28 = *(uint32_u *)(v12 + 8);
            v29 = v_shuffle32x4(v26, v6, 4, 1, 2, 7);
            v7 = v_fadd32x4(v_fmuladd32x4(v23, v20, v_fadd32x4(v16, v15)), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
            v30 = *(uint128_t *)(v10 + ((uint64_t)((uint32_t)*(uint16_u *)(v11 + 2) & 0x7fff) << 2));
            v31 = v_eq32x4(v25, v25);
            v6 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_fmuladd32x4(v25, v_shuffle64x2(v6, v26, 1, 2), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v23, v6))));
            v32 = *(uint128_t *)(v10 + ((uint64_t)((uint32_t)*(uint16_u *)v11 & 0x7fff) << 2));
            v33 = v_select32x4(v_eq32x4(v31, v30), v14, v30);
            v34 = (uint32_t)*(uint16_u *)(v11 + 6) & 0x7ff;
            v35 = *(uint128_t *)(v10 + ((uint64_t)((uint32_t)*(uint16_u *)(v11 + 4) & 0x7fff) << 2));
            v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v37 = v_select32x4(v_eq32x4(v35, v31), v13, v35);
            v38 = v_fmul32x4(v37, v4);
            v5 = v_fmul32x4(v37, v5);
            v39 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v40 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
            v41 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v36));
            v42 = v_fadd32x4(v41, v41);
            v43 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
            v44 = v_shuffle32x4(v39, v3, 0, 5, 2, 7);
            v45 = (uint32_t)v33;
            v46 = v_shuffle32x4(v39, v3, 4, 1, 2, 7);
            v3 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v3, v39, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 3, 2, 5, 4), v_fmul32x4(v43, v3))));
            v4 = v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v36)), v_fmuladd32x4(v43, v42, v_fadd32x4(v38, v_select32x4(v_eq32x4(v32, v31), v15, v32))));
            a4 = v34 == 2047 ? 0xffff : v34;
        } while (v34 != 2047);
    }
    *(uint128_t *)a2 = v3;
    *(uint128_t *)(a2 + 16) = v4;
    *(uint128_t *)(a2 + 32) = v5;
    *(uint128_t *)a3 = v6;
    *(uint128_t *)(a3 + 16) = v7;
    *(uint128_t *)(a3 + 32) = v8;
    return;
}
