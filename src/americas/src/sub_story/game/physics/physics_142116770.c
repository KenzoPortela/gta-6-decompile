#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1403341f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142116770(struct s_142116770_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *r15;
    uint8_t v1, v11, v17, v19, v46;
    void *v2, *v16, *v22, *v23, *v31, *v33;
    struct s_144e43960_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v12, v14, v20, v24, v25, v26, v27, v28, v29, v30, v32, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_142116770_36 *v9, *v10;
    uint64_t v13, v15, v18, v21;
    struct s_142116770_37 *v45;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x518_8;
    v2 = (void *)a5;
    if (__builtin_expect(!!(((v1 == 0) | ((*(uint8_t *)a2 & 1) == 0)) == 0), 0)) {
        v3 = *(ptr_u *)(a1->f0x8_64 + 40);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = *(uint128_t *)((void *)a1 + 192);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_98 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
            sub_144e43960(v3, &local_88, &local_98, (uint32_t)(uint16_t)v5 | 0x10000);
            v7 = *(uint128_t *)((void *)v3 + 144);
            v8 = local_88;
            r15 = a2;
        } else {
            v7 = 0;
            v8 = 0;
        }
        v9 = (struct s_142116770_36 *)a1->f0x310_64;
        *(uint128_t *)((void *)v9 + 224) = v7;
        *(uint128_t *)((void *)v9 + 208) = v8;
        a1->f0x304_32 = a1->f0x304_32 | v9->f0x1cc_32;
        v10 = (struct s_142116770_36 *)a1->f0x310_64;
        *(v256_u *)((void *)v10 + 416) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 384) = v256(0, 0, 0, 0);
        v11 = a1->f0x518_8;
    } else {
        v11 = v1;
    }
    if (v11 >= a1->f0x30c_8) {
        sub_1451eedb0((void *)a1 + 768);
        sub_1451ee910(a1); return;
    }
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v15 = v11;
    do {
        if (!((*(uint32_u *)(a2 + (v15 >> 5 << 2)) >> ((uint32_t)v15 & 0x1f)) & 1)) goto continue_b8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            local_d0 = (uint64_t)a1;
            local_d8 = (uint64_t)a3;
            sub_1455db994();
            a3 = (void *)local_d8;
            a1 = (struct s_142116770_0 *)local_d0;
        }
        v16 = *(ptr_u *)a3;
        v17 = v15;
        r15 = (void *)(uint64_t)(*(uint64_u *)v13 == 0 ? 0 : (uint32_t)(uint64_t)r15);
        for (;;) {
            v18 = v17;
            v19 = *(uint8_t *)(v16 + v18);
            if (__builtin_expect(!!(v19 != 255), 1)) {
                v20 = *(uint128_t *)v2;
                v21 = (uint64_t)a1 + (v15 << 3) + 784;
                v22 = *(ptr_u *)v21;
                v23 = *(ptr_u *)(*(uint64_u *)a4 + ((uint64_t)v19 << 3));
                v24 = v_fadd32x4(v20, *(uint128_u *)(v23 + 48));
                local_a8 = v20;
                v25 = v_shuffle32x4(v24, local_a8, 0, 1, 2, 7);
                v26 = *(uint128_t *)((void *)a1 + 192);
                v27 = v_fadd32x4(v26, *(uint128_u *)(v22 + 48));
                v28 = v_fround_rtz32x4(v_fmul32x4(v14, v25));
                v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
                v30 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                v31 = v23 + 208;
                v32 = *(uint128_t *)v31;
                v33 = v23 + 224;
                v34 = *(uint128_t *)v33;
                local_b8 = v26;
                v35 = v_shuffle32x4(v27, local_b8, 0, 1, 2, 7);
                v36 = v_fround_rtz32x4(v_fmul32x4(v35, v14));
                v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                v38 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                local_c8 = v_sub16x8(v38, v30);
                v39 = v_shuffle32x4(v_fsub32x4(v38, v30), local_c8, 0, 1, 2, 7);
                *(uint128_t *)(v22 + 224) = v34;
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                v42 = v_shuffle32x4(v34, v34, 1, 2, 0, 3);
                v43 = v_shuffle32x4(v34, v34, 2, 0, 1, 3);
                v44 = *(uint128_t *)(*(uint64_u *)v21 + 48);
                *(uint128_t *)(v22 + 208) = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 2, 0, 5, 7), v32))))));
                *(uint128_t *)(v22 + 320) = *(uint128_t *)(v23 + 320);
                *(uint128_t *)(v22 + 336) = *(uint128_t *)(v23 + 336);
                *(uint128_t *)(v22 + 368) = *(uint128_t *)v33;
                *(uint128_t *)(v22 + 352) = *(uint128_t *)v31;
                break;
            }
            if (((uint32_t)(uint64_t)r15 >> ((uint32_t)v17 & 0x1f)) & 1) break;
            v45 = *(ptr_u *)((void *)a1 + (v18 << 3) + 784);
            r15 = (void *)(uint64_t)((uint32_t)(uint64_t)r15 | ((uint32_t)1 << (v17 & 0x1f)));
            v46 = v45->f0x1d9_8;
            if (v46 == 255) break;
            v17 = v46;
        }
    continue_b8:
        v15 = v15 + 1;
    } while (v15 < a1->f0x30c_8);
    sub_1451eedb0((void *)a1 + 768);
    sub_1451ee910(a1); return;
}
