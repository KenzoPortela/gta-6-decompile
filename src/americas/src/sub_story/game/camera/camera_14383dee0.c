#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383dee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14383dee0(struct s_14383dee0_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v5;
    uint128_t v2, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v3;
    uint32_t v4, v7;
    struct s_14383dee0_32 *v6;
    struct s_14383dee0_34 *v9;
    struct s_14383dee0_35 *v10;
    uint8_t v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_144dd7540(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 1424);
        if ((uint8_t)sub_145311e80(v3) == 0) {
            v2 = 0;
        } else {
            sub_144fa06a0(v3, &local_68);
            local_98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_98, &local_78);
            v2 = v_fsub32x4(local_68, local_78);
        }
    }
    if (a2 - 1 <= 1) {
        v4 = a1->f0x9c_32;
        v5 = sub_144d9f7c0(v4);
        if (((v5 != 0) & a4) != 0) {
            v6 = (struct s_14383dee0_32 *)sub_145033e90(v5);
            v7 = v6->f0x10_32;
            local_b8 = *(uint128_t *)v6;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v7, 1,   &v8);
            *(uint32_u *)a3 = v8;
            return;
        }
        v9 = (struct s_14383dee0_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v4) + 1632), 238);
        if (v9 != NULL) {
            v10 = (struct s_14383dee0_35 *)v9->f0x2c0_64;
            if (v10 != NULL) {
                v11 = v10->f0x965_8;
                if (v11 != 0) {
                    v12 = *(uint128_t *)v10;
                    local_a8 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_a8, &local_88);
                    v13 = v_fsub32x4(v12, local_88);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0625f)) {
                        v13 = v2;
                    }
                    if (v11 == 1) {
                        v2 = v13;
                    } else {
                        v2 = v_fsub32x4(*(uint128_t *)((void *)v10 + 16), v12);
                        v16 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0625f)) {
                            v2 = v13;
                        }
                    }
                }
            }
        }
    }
    v18 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v20) > 0.0625f)) {
        return;
    }
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v2);
    v8 = atan2f(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v22, v22, 1, 1, 7, 7));
    *(uint32_u *)a3 = v8;
    return;
}
