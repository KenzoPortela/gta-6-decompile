#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143866510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_14185ff10.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_143866510(struct s_143866510_0 *a1, void *a2)
{
    struct s_143866510_32 *v1;
    uint32_t v2, v11;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v15, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29;
    uint64_t v10, v30;
    struct s_143866510_33 *v12;
    struct s_143866510_34 *v13;
    void *v14;
    v256_t v16, v25;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct s_143866510_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x114_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 112);
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v10 = 0;
    v11 = v2;
    do {
        v12 = *(ptr_u *)(v1->f0x118_64 + (v10 << 3));
        if (v12 == NULL) goto continue_b12;
        v13 = (struct s_143866510_34 *)v12->f0x48_64;
        if (v13 == NULL) goto continue_b12;
        v14 = (void *)v12 + 128;
        v15 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v15)) & 7) != 0) {
            v16 = *(v256_u *)((void *)v13 + 64);
            *(v256_u *)&local_108[16] = *(v256_u *)((void *)v13 + 80);
            *(v256_u *)local_108 = v16;
            v17 = (uint32_t)v15;
            v18 = v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9)));
            *(uint128_t *)&local_108[48] = v18;
        } else {
            sub_14185ff10(a1, v13, local_108, 3.4028235e38f);
            v18 = *(uint128_t *)&local_108[48];
            v19 = v_fsub32x4(v18, v9);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v5, v19), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v6, v19), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
            *(uint128_t *)v14 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        }
        v25 = *(v256_u *)((void *)v13 + 96);
        v26 = *(uint128_t *)&local_108[32];
        *(v256_u *)local_148 = *(v256_u *)((void *)v13 + 64);
        v27 = *(uint128_t *)local_108;
        *(v256_u *)&local_148[32] = v25;
        v28 = *(uint128_t *)&local_108[16];
        *(uint128_t *)local_148 = v27;
        v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v18));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        *(uint128_t *)&local_148[16] = v_shuffle32x4(v28, *(uint128_u *)&local_148[16], 0, 1, 2, 7);
        *(uint128_t *)&local_148[32] = v_shuffle32x4(v26, *(uint128_u *)&local_148[32], 0, 1, 2, 7);
        VCALL(v13, 46)(v13, local_148, 0, 0, 1);
        if (v13 != a2 && v13->f0x30_8 == 2) {
            sub_143866510(v13, a2);
        }
        v11 = v1->f0x114_32;
    continue_b12:
        v10 = v10 + 1;
    } while (v10 < v11);
    return;
}
