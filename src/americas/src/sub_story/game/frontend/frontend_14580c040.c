#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

void sub_14580c040(void *a1, struct s_14580c040_1 *a2, uint8_t a3)
{
    struct s_14580c040_32 *v1;
    struct s_14580c040_34 *v2;
    struct s_14580c040_35 *v3;
    uint32_t v4, v10, v16;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v17, v18, v19, v20, v21, v22;
    struct s_14580c040_36 *v9;
    uint64_t v14;
    struct s_14580c040_33 *v15;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = (struct s_14580c040_32 *)sub_145478e80(a2, 0, 0);
    if (a3 != 0) {
        v2 = (struct s_14580c040_34 *)sub_144da6540(a2->f0x9c_32);
        v3 = (struct s_14580c040_35 *)sub_1450718b0(a2, 1);
        if (v3 != NULL) {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_80, v3->f0x2b58_16, v3->f0x2b5a_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_14501bc80(sub_14501bc50(local_80), v4) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_88, v3->f0x2b54_16, v3->f0x2b56_8);
            v6 = v_shuffle32x4(sub_14501bc80(sub_14501bc50(local_88), v4), v5, 0, 4, 2, 3);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v9 = (struct s_14580c040_36 *)v2->f0x2f8_64;
                if (v9 != NULL) {
                    v10 = v9->f0x1e4_32;
                    v11 = cosf(v10);
                    v12 = as_u128(sinf(v10)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v13 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
                    *(uint128_t *)a1 = v13;
                    return;
                }
            }
        }
    }
    if (v1->f0x30_8 == 3) {
        v14 = sub_144d9f7c0(v1->f0x9c_32);
        if (v14 != 0) {
            v15 = (struct s_14580c040_33 *)sub_144e2c880(v14);
            v16 = v15->f0x10_32;
            local_78 = *(uint128_t *)v15;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v16, 1,   &v17);
            v11 = cosf(v17);
            v12 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
            *(uint128_t *)a1 = v13;
            return;
        }
    }
    v18 = *(uint128_t *)((void *)v1 + 80);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    *(uint128_t *)a1 = v13;
    return;
}
