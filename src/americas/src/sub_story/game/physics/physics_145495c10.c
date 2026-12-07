#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145495c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/scene/scene_1410129e0.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"

void sub_145495c10(struct s_145495c10_0 *a1, struct s_145495c10_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_145495c10_32 *v1;
    void *v2;
    uint64_t v3, v4, v21, v22, v23, v25, v26;
    uint32_t v5, v7;
    struct s_145495c10_34 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_145495c10_33 *v24;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = (struct s_145495c10_32 *)a1->f0x110_64;
    local_f0 = a3;
    if (v1->f0x98_16 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    v4 = 0;
    do {
        if (a4 != 0 && v3 < a1->f0x128_16) {
            v5 = *(uint32_u *)(a1->f0x120_64 + (v3 << 2));
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        if (v6->f0x0_64 != 0) goto continue_b7;
                    }
                }
            }
        }
        sub_144d9d730(v1->f0x90_64 + v4, local_c8);
        v8 = *(uint128_t *)(v2 + 48);
        v9 = *(uint128_t *)(v2 + 64);
        v10 = *(uint128_t *)local_c8;
        v11 = *(uint128_t *)&local_c8[16];
        v12 = *(uint128_t *)&local_c8[32];
        v13 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = (uint32_t)v13;
        v16 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v17 = v_fmuladd32x4(v12, v16, v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_c8[48])));
        v18 = (uint32_t)v14;
        v19 = v_fmul32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v19));
        *(uint128_t *)local_e8 = v_fsub32x4(v17, v20);
        *(uint128_t *)&local_e8[16] = v_fadd32x4(v17, v20);
        v21 = a2->f0x0_64;
        v22 = a2->f0x8_64;
        if (v21 == 0) {
            v23 = ((fn_t)v22)(local_e8, local_c8, v16, v19);
        } else {
            v23 = ((fn_t)v22)(v21, local_e8, v16, v19);
        }
        if ((uint8_t)v23 != 0) {
            v24 = (struct s_145495c10_33 *)local_f0;
            v25 = v24->f0x0_64;
            v26 = v24->f0x8_64;
            if (v25 == 0) {
                ((fn_t)v26)((uint32_t)v3);
            } else {
                ((fn_t)v26)(v25, (uint32_t)v3);
            }
        }
        v1 = (struct s_145495c10_32 *)a1->f0x110_64;
    continue_b7:
        v3 = v3 + 1;
        v4 = v4 + 64;
    } while (v3 < v1->f0x98_16);
    return;
}
