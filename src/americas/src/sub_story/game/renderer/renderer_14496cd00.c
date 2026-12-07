#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496cd00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14496cd00(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v5;
    struct s_14496cd00_32 *v6;
    uint64_t v9;
    uint8_t local_f0[20];
    uint8_t local_d8[64];

    sub_1451e9330(a3 == -1 ? 0 : (uint64_t)a1, a3, local_f0, a4);
    sub_14536b740(*(uint64_u *)local_f0, *(uint64_u *)&local_f0[8], local_d8);
    v1 = *(uint128_t *)local_d8;
    v2 = *(uint128_t *)&local_d8[16];
    v3 = *(uint128_t *)&local_d8[32];
    v4 = *(uint128_t *)&local_d8[48];
    v5 = *(uint32_u *)&local_f0[16];
    v6 = *(ptr_u *)local_f0;
    if (v5 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
        v7 = 0;
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = VCALL(v6, 30)(v6, v5);
        VCALL(v6, 33)(v6, (uint32_t)v9, local_d8);
        v7 = *(uint128_t *)&local_d8[16];
        v8 = *(uint128_t *)local_d8;
    }
    v10 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v15 = (uint32_t)v_fcmp_olt32x4(0, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v21 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v22 = (uint32_t)v1;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fsub32x4(v21, v12);
    v25 = v_fadd32x4(v21, v12);
    v26 = (uint32_t)v18;
    v27 = v_shuffle32x4(v25, v24, 0, 5, 2, 3);
    v28 = v_shuffle32x4(v25, v24, 4, 1, 2, 3);
    v29 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v16, 0, 1, 2, 7), v_shuffle32x4(v18, v18, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v23, v19) & v_fcmp_olt32x4(v20, v19), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v24, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
    v30 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v31 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v35 = (uint32_t)v8;
    v36 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v29, 0, 5, 2, 7);
    v38 = v_shuffle32x4(v36, v29, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v29, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v34, v29))));
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v_fmuladd32x4(v34, v33, v_fadd32x4(v7, v4)), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
    return;
}

void *sub_14496d000(struct s_14496d000_0 *a1)
{
    struct s_14496d000_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496d000_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14496d000_32 *)a1->f0x0_64;
    v3 = (struct s_14496d000_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14496d000_33 *)local_40;
            v1 = (struct s_14496d000_32 *)a1->f0x0_64;
        }
    }
    sub_14496cd00(v3->f0x10_64, local_38, v1->f0x8_32, v1->f0x10_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}
