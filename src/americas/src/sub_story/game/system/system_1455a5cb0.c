#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455a5cb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"

float sub_1455a5cb0(struct s_1455a5cb0_0 *a1, struct s_1455a5cb0_1 *a2)
{
    uint128_t v1, v3, v9, v10, v11, v12, v14, v18;
    struct s_1455a5cb0_32 *v2;
    struct s_1455a5cb0_33 *v4;
    struct s_1455a5cb0_35 *v5;
    uint16_t v6;
    struct s_1455a5cb0_36 *v7;
    uint64_t v8, v16;
    uint32_t v13, v20, v21;
    void *v15, *v17, *v19, *v23;
    struct s_1455a5cb0_37 *v22;
    struct s_144e4bf10_0 *v24;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x268_32;
    v2 = (struct s_1455a5cb0_32 *)a1->f0x88_64;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = (struct s_1455a5cb0_33 *)sub_144e36e50(a1->f0x98_64);
    v5 = *(ptr_u *)(v2->f0x2c8_64 + 24);
    v6 = v5->f0x10_16;
    if (v6 != 0) {
        v7 = (struct s_1455a5cb0_36 *)v5->f0x8_64;
        v8 = (uint64_t)v6 - 1;
        v9 = *(uint128_t *)((void *)v7 + ((uint64_t)(uint32_t)v8 << 5) + 16);
        if (v6 != 1) {
            v10 = v7->f0x20_32;
            v11 = *(uint128_t *)&v7->f0x20_32;
            v12 = *(uint128_t *)((void *)v7 + 48);
            if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = *(uint128_t *)v7;
                v14 = v12;
                v12 = *(uint128_t *)((void *)v7 + 16);
            } else {
                v15 = (void *)v7 + 80;
                v13 = v11;
                for (;;) {
                    v16 = v8 - 1;
                    if (v8 == 1) goto L_b5;
                    v17 = v15 - 16;
                    v18 = *(uint32_u *)v17;
                    v11 = *(uint128_t *)v17;
                    v14 = *(uint128_t *)v15;
                    v15 = v15 + 32;
                    if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v8 = v16;
                    v13 = v11;
                    v12 = v14;
                }
            }
            v9 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fsub32x4(v3, v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0))), v_fsub32x4(v14, v12), v12);
        }
    } else {
        v19 = (void *)v5->f0x20_64;
        if (v19 != NULL) {
            v9 = *(uint128_t *)v19;
            if (v4 != NULL) goto L_b6;
            return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)v9);
        }
        v9 = 0;
    }
L_b5:
    if (v4 == NULL) {
        return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)v9);
    }
L_b6:
    v20 = v4->f0x28_32;
    if (v20 == 0) {
        return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)v9);
    }
    v21 = v5->f0x28_32;
    v22 = *(ptr_u *)(v4->f0x20_64 + ((uint64_t)(v21 % v20) << 3));
    if (v22 == NULL) {
        return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)v9);
    }
    v23 = (void *)a2 + 944;
    while (v21 != v22->f0x0_32) {
        v22 = (struct s_1455a5cb0_37 *)v22->f0x10_64;
        if (v22 == NULL) {
            return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)v9);
        }
    }
    v24 = (struct s_144e4bf10_0 *)v22->f0x8_64;
    if (v24 == NULL) {
        return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)v9);
    }
    local_48 = v3;
    local_58 = v9;
    sub_144e4bf10(v24, &local_68, &local_58, &local_48, v23);
    return a1->f0x7c_f32 * a2->f0x360_f32 * as_f32((uint32_t)local_68);
}
