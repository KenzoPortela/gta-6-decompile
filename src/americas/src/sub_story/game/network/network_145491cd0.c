#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145491cd0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"

void sub_145491cd0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm7;
    float v1, v20;
    uint64_t v2, v3;
    void *v4, *v6, *v7, *v22, *v23, *v24;
    uint32_t v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v25, v26, v27, v28, v29, v30,
        v31;
    bool v21;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_110 = (uint64_t)a3;
    sub_140be5ba0(a3);
    if (a1 == 0) {
        return;
    }
    v1 = 100000000.0f;
    v2 = 0;
    v3 = (uint64_t)a1 * 112;
    do {
        v4 = a2 + 8;
        v5 = *(uint32_u *)v4;
        if ((~v5 & 0x1ffff) != 0) {
            if (sub_144dd0bd0(v5) == 0) goto continue_b8;
        }
        if (*(uint32_u *)(a2 + 80) != 0) goto continue_b8;
        v6 = a2 + 12;
        sub_144f7ad70(v5, *(uint8_t *)v6, &local_108, a2 + 32);
        v7 = a2 + 16;
        sub_144f7ad70(*(uint32_u *)v4, *(uint8_t *)v6, &local_e8, v7);
        v8 = *(uint128_t *)a4;
        v9 = v_fsub32x4(local_108, local_e8);
        sub_144f7ad70(*(uint32_u *)v4, *(uint8_t *)v6, &local_f8, v7);
        v10 = local_f8;
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v8, v10)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rcpps(v13);
        v17 = v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
        v18 = v_fsub32x4(v17, *(uint128_u *)a4);
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = v1 > v20;
        if (!v21) {
            v17 = xmm7;
        }
        v1 = f32_min_x86(v20, v1);
        xmm7 = v17;
        v2 = v21 ? (uint64_t)a2 : v2;
    continue_b8:
        a2 = a2 + 112;
        v3 = v3 - 112;
    } while (v3 != 0);
    if (v2 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(xmm7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v22 = (void *)local_110;
            *(uint128_t *)v22 = xmm7;
            sub_144f7ac60(&local_c8);
            v23 = (void *)(v2 + 8);
            v24 = (void *)(v2 + 12);
            sub_144f7ad70(*(uint32_u *)v23, *(uint8_t *)v24, &local_108, v2 + 32);
            sub_144f7ad70(*(uint32_u *)v23, *(uint8_t *)v24, &local_d8, v2 + 16);
            v25 = v_fsub32x4(local_108, local_d8);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = local_c8;
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            *(uint128_t *)(v22 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
        }
    }
    return;
}
