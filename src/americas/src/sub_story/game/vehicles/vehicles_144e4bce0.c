#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bce0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"

void sub_144e4bce0(struct s_144e4bce0_0 *a1, void *a2, void *a3, struct s_144e4bce0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1;
    void *v2, *v12, *v14;
    uint128_t v3, v6, v7, v8, v9, v11, v15, v22;
    struct s_144e4bce0_32 *v4;
    uint64_t v5, v13, v19, v20;
    uint32_t v10, v16, v17;
    struct s_144e4bce0_33 *v18;
    struct s_144e4be50_0 *v21;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = (void *)a1->f0x20_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)v2;
        }
    } else {
        v4 = (struct s_144e4bce0_32 *)a1->f0x8_64;
        v5 = (uint64_t)v1 - 1;
        v3 = *(uint128_t *)((void *)v4 + ((uint64_t)(uint32_t)v5 << 5) + 16);
        if (v1 != 1) {
            v6 = *(uint128_t *)a3;
            v7 = v4->f0x20_32;
            v8 = *(uint128_t *)&v4->f0x20_32;
            v9 = *(uint128_t *)((void *)v4 + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v10 = *(uint128_t *)v4;
                v11 = v9;
                v9 = *(uint128_t *)((void *)v4 + 16);
            } else {
                v12 = (void *)v4 + 80;
                v10 = v8;
                for (;;) {
                    v13 = v5 - 1;
                    if (v5 == 1) goto L_b10;
                    v14 = v12 - 16;
                    v15 = *(uint32_u *)v14;
                    v8 = *(uint128_t *)v14;
                    v11 = *(uint128_t *)v12;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v5 = v13;
                        v12 = v12 + 32;
                        v10 = v8;
                        v9 = v11;
                    } else {
                        break;
                    }
                }
            }
            v3 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0))), v_fsub32x4(v11, v9), v9);
            if (a4 != NULL) goto L_b11;
            *(uint128_t *)a2 = v3;
            return;
        }
    }
L_b10:
    if (a4 == NULL) {
        *(uint128_t *)a2 = v3;
        return;
    }
L_b11:
    v16 = a4->f0x28_32;
    if (v16 == 0) {
        *(uint128_t *)a2 = v3;
        return;
    }
    v17 = a1->f0x28_32;
    v18 = *(ptr_u *)(a4->f0x20_64 + ((uint64_t)(v17 % v16) << 3));
    if (v18 == NULL) {
        *(uint128_t *)a2 = v3;
        return;
    }
    v19 = a6;
    v20 = a5;
    while (v17 != v18->f0x0_32) {
        v18 = (struct s_144e4bce0_33 *)v18->f0x10_64;
        if (v18 == NULL) {
            *(uint128_t *)a2 = v3;
            return;
        }
    }
    v21 = (struct s_144e4be50_0 *)v18->f0x8_64;
    if (v21 == NULL) {
        *(uint128_t *)a2 = v3;
        return;
    }
    v22 = *(uint128_t *)a3;
    local_38 = v3;
    local_28 = v22;
    sub_144e4be50(v21, a2, &local_38, &local_28, v20, v19);
    return;
}
