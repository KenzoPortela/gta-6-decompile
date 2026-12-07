#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d99f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/camera/camera_140d7fb20.h"
#include "americas/src/sub_story/game/stats/stats_140d9a2e0.h"
#include "americas/src/sub_story/game/stats/stats_140d9a400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"

void sub_140d99f30(void *a1, struct s_140d99f30_1 *a2)
{
    struct s_140d99f30_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v31, v32, v33, v34, v35;
    struct s_140d99f30_33 *v9;
    float v10, v29, v30;
    uint64_t v12, v14;
    void *v13;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140d99f30_32 *)sub_140d7faf0();
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_140d7fb20() != 0) {
        v3 = *(uint64_u *)((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = (struct s_140d99f30_33 *)sub_144f3a1d0(a2->f0x9c_32);
        if (v9 == NULL) {
            v2 = v_fmul32x4(v8, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
            *(uint128_t *)a1 = v2;
            return;
        }
        if (v9->f0x17e8_32 != -1) {
            v10 = 1.0f;
        } else {
            v10 = 0.0f;
        }
        v11 = (uint128_t)as_u32(f32_fma(v10, 2.0f, -1.0f));
        v8 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8);
        v2 = v_fmul32x4(v8, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
    } else {
        v12 = (uint64_t)v1 + 208;
        v13 = (void *)v1 + 408;
        v14 = (uint64_t)v1 + 32;
        v15 = *(uint128_t *)(((v1->f0x29c_8 & 2) == 0 ? v14 : v12) + 48);
        if ((uint8_t)sub_140d9a400(v13) == 0) {
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0) {
                v18 = *(uint128_t *)(sub_1454a6dc0(v13) + 16);
            } else {
                sub_140d9a1f0(sub_140d9a2e0(v13), &local_88);
                v18 = local_88;
            }
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        }
        v20 = v_shuffle32x4(0, *(uint128_u *)((v1->f0x29c_8 & 2) == 0 ? v14 : v12), 4, 5, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        sub_144dc3790(&local_78, &local_88);
        v26 = local_88;
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        if (!(v29 > 1.1920929e-7f)) {
            v30 = 0.0f;
        } else {
            v31 = v_shuffle32x4(v_fmul32x4(v25, v_fsub32x4(v17, v26)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) / v29;
        }
        v2 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v25, v26), v26, 0, 1, 6, 3), v26);
        v33 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (as_f32((uint32_t)v35) > 0.36f) {
            v2 = v_fmul32x4(v_fmul32x4(v2, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)), rsqrtps(v35));
        }
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_140d9a1f0(struct s_140d9a1f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = sub_140d9a2d0(a1->f0x20_64);
    v2 = *(uint128_t *)(a1->f0x30_64 + 128);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = *(uint32_u *)(a1->f0x28_64 + 72);
    v8 = *(uint128_t *)v1;
    v9 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v6, v_fneg32x4(v6)), v2), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8), v8, 0, 1, 2, 7);
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    return;
}

void *sub_140d9a2d0(void *a1)
{
    return a1 + 704;
}
