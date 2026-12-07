#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145578420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401d75e0.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145578420(struct s_145578420_0 *a1, uint32_t a2)
{
    struct s_145578420_33 *v1, *v17;
    void *v2, *v4;
    struct s_145578420_34 *v3;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28;
    uint64_t v9, v16, v22, v29, v30;
    uint8_t local_b8[64];
    uint8_t local_78[64];
    uint8_t local_30[16];

    v1 = (struct s_145578420_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)*(uint64_u *)v2;
        if (v3 != NULL) {
            if ((v3->f0x31_8 & 1) != 0) {
                if (a1->f0xa8_64 != 0 && a1->f0xb0_32 != 0 && a1->f0xb4_32 != -1) {
                    v4 = (void *)a1 + 184;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), (void *)a1 + 168, v4);
                    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    *(uint128_t *)local_78 = *(uint128_t *)((void *)a1 + 16);
                    v6 = *(uint128_t *)((void *)a1 + 64);
                    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
                    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v6));
                    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
                    v10 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
                    v11 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 4, 5, 6, 3);
                    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
                    *(uint128_t *)&local_78[16] = v10;
                    *(uint128_t *)&local_78[32] = v11;
                    *(uint128_t *)local_b8 = *(uint128_t *)((void *)a1 + 80);
                    v12 = *(uint128_t *)((void *)a1 + 128);
                    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v7));
                    v14 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
                    v15 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
                    *(ptr_u *)local_30 = local_78;
                    *(ptr_u *)&local_30[8] = local_b8;
                    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
                    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
                    *(uint128_t *)&local_b8[16] = v14;
                    *(uint128_t *)&local_b8[32] = v15;
                    v17 = (struct s_145578420_33 *)a1->f0x0_64;
                    VCALL(v17, 3)(v17, local_30, a2, 0, 0, 0);
                    return;
                }
            }
        }
    }
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_78 = *(uint128_t *)((void *)a1 + 80);
    v19 = *(uint128_t *)((void *)a1 + 128);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v19));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
    v24 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v23;
    *(uint128_t *)&local_78[32] = v24;
    *(uint128_t *)local_b8 = *(uint128_t *)((void *)a1 + 16);
    v25 = *(uint128_t *)((void *)a1 + 64);
    v26 = v_fround_rtz32x4(v_fmul32x4(v25, v20));
    v27 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 32), 4, 5, 6, 3);
    v28 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 4, 5, 6, 3);
    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
    *(uint128_t *)&local_b8[16] = v27;
    *(uint128_t *)&local_b8[32] = v28;
    v30 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v30 != (uint64_t)class_1466236a0__vf2) {
        ((fn_t)v30)(v1, local_b8, local_78, a2, 0, 0, 0);
    } else {
        class_1466236a0__vf2((struct class_1466236a0 *)v1, local_b8, local_78, a2, 0, __noarg, 0);
    }
    return;
}
