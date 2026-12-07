#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558e1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14558e1b0(struct s_14558e1b0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;
    uint8_t local_f8[64];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0), 0)) {
        v1 = (void *)a1->f0x48_64;
        v2 = *(v256_u *)v1;
        *(v256_u *)(a2 + 16) = *(v256_u *)(v1 + 16);
        *(v256_u *)a2 = v2;
    } else if (a1->f0x58_64 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(a2 + 16) = 0;
        *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    } else {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        sub_144eea460(a1, local_f8);
        v3 = *(uint128_t *)local_f8;
        v4 = *(uint128_t *)&local_f8[32];
        v5 = *(uint128_t *)&local_f8[16];
        v6 = *(uint128_t *)&local_f8[48];
        v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
        v12 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
        v13 = rsqrtps(v12);
        v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v12, v_fmul32x4(v13, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
        v15 = (uint32_t)v14;
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v3);
        v17 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v5);
        v18 = v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v4);
        v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
        v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
        v25 = v_fadd32x4(v24, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
        v26 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0);
        v27 = (uint32_t)v_fcmp_olt32x4(0, v25);
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        v31 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v32 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
        v33 = (uint32_t)v16;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fadd32x4(v32, v23);
        v36 = v_fsub32x4(v32, v23);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
        v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
        v40 = (uint32_t)v37;
        v41 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v31) & v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v30), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = rcpps(v14);
        *(uint128_t *)a2 = v_select32x4(v26, v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)(a2 + 16) = v6;
        *(uint128_t *)(a2 + 32) = v26 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
    }
    return;
}
