#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb2440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_144e741c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_140bb2440(struct s_140bb2440_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v2;
    struct s_140bb2440_32 *v3;
    v256_t v4, v7;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37;
    uint64_t v36;
    uint8_t local_f8[64];

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v1 = a3 + 16;
    *(uint128_t *)v1 = 0;
    v2 = a3 + 32;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(v2 + 8) = 0x3f8000003f800000;
    v3 = (struct s_140bb2440_32 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_f8 = v4;
        v5 = *(uint128_t *)((void *)a1 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    } else if ((((uint8_t)sub_144e741c0(v3->f0x160_32) ^ 1) | a2) != 0) {
        sub_140bb2780(v3->f0x8_64, local_f8);
    } else {
        v7 = *(v256_u *)((void *)v3 + 64);
        *(v256_u *)&local_f8[32] = *(v256_u *)((void *)v3 + 96);
        *(v256_u *)local_f8 = v7;
    }
    v8 = *(uint128_t *)local_f8;
    v9 = *(uint128_t *)&local_f8[16];
    v10 = *(uint128_t *)&local_f8[32];
    v11 = *(uint32_u *)&local_f8[40];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint128_t *)&local_f8[48];
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
    v18 = v_fadd32x4(v17, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
    v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v22 = v_fadd32x4(v21, v16);
    v23 = v_fsub32x4(v21, v16);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v26 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v27 = (uint32_t)v24;
    v28 = v_fmuladd32x4(v8, v8, v_fmuladd32x4(v9, v9, v_fmul32x4(v10, v10)));
    v29 = *(uint32_u *)local_f8;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint32_u *)&local_f8[20];
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = (uint32_t)v_fcmp_olt32x4(0, v18);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v12) & v_fcmp_olt32x4(v32, v12), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v19, 4, 1, 2, 3)))));
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v13));
    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = rsqrtps(v28);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
    *(uint128_t *)v2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v28);
    return;
}

void *sub_140bb2780(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_140bb2780_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v17, v18;
    uint8_t local_68[32];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_140bb2780_32 *)sub_144faf160(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        v3 = (void *)sub_1403e33e0(v2->f0x1c4_32);
        if ((uint8_t)(uint64_t)v3 != 0) {
            sub_140bb28d0(v2, local_68);
            v4 = *(uint128_t *)local_68;
            v5 = *(uint32_u *)&local_68[12];
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = v_fadd32x4(v4, v4);
            v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
            v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
            v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 32) = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            v15 = *(uint128_t *)&local_68[16];
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            return v3;
        }
    }
    v3 = *(ptr_u *)(v1 + 56);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v17 = *(v256_u *)(v1 + 64);
        *(v256_u *)(a2 + 16) = *(v256_u *)(v1 + 80);
        *(v256_u *)a2 = v17;
        v15 = *(uint128_t *)(v1 + 112);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        return v3;
    }
    v18 = *(v256_u *)(v3 + 80);
    *(v256_u *)(a2 + 16) = *(v256_u *)(v3 + 96);
    *(v256_u *)a2 = v18;
    v15 = *(uint128_t *)(v3 + 128);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    return v3;
}

void sub_140bb28d0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 224);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 240);
    *(v256_u *)a2 = v1;
    return;
}
