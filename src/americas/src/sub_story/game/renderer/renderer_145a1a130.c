#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a130.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145a1a130(void *a1, void *a2, struct s_145a1a130_2 *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v4, v9, v14, v15;
    void *v3, *v12, *v16;
    uint32_t v5, v6, v7, v10;
    struct s_1400746e0_0 *v8;
    uint128_t v11, v13, v17, v18, v19, v20, v21;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = a3->f0x0_16;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = *(uint128_t *)(a2 + 80);
        v3 = (void *)sub_144dd0bd0(a3->f0x38_32);
        if (v3 == NULL) {
            v4 = v2;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   == 0) {
            v4 = v2;
        } else {
            v5 = a3->f0x54_32;
            if (v5 == 0) {
                v6 = a3->f0x40_32;
                if (v6 == 0) {
                    v4 = v2;
                    goto L_b5;
                }
                v7 = v6;
            } else {
                v7 = v5;
            }
            local_bc = 0xffffffff;
            v8 = (struct s_1400746e0_0 *)VCALL(v3, 21)(v3);
            if (v8 == NULL) {
                v4 = v2;
            } else {
                v9 = sub_1400746e0(v8, v7, &local_bc);
                v10 = local_bc;
                if (((v10 != -1) & (uint8_t)v9) != 1) {
                    v4 = v2;
                } else {
                    *(v256_u *)local_78 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_78 = 0x3f800000;
                    *(uint32_u *)&local_78[20] = 0x3f800000;
                    *(uint32_u *)&local_78[40] = 0x3f800000;
                    VCALL(v3, 29)(v3, v10, local_78);
                    v11 = *(uint128_t *)&local_78[16];
                    *(uint128_t *)(a1 + 16) = v11;
                    v4 = v11;
                }
            }
        }
    } else {
        if (((uint8_t)v1 & 0x20) != 0) {
            v12 = (void *)a3 + 16;
            sub_144fa06a0(v12, local_78);
            v13 = *(uint128_t *)(a2 + 112);
            v14 = (uint64_t)local_a8;
            v15 = (uint64_t)local_88;
            a4 = (uint64_t)local_78;
        } else {
            if ((v1 >> 12) & 1) {
                v16 = (void *)a3 + 16;
                sub_144fa06a0(v16, local_78);
                v4 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)a4);
                goto L_b5;
            }
            v13 = *(uint128_t *)(a2 + 112);
            v14 = (uint64_t)local_b8;
            v15 = (uint64_t)local_98;
        }
        *(uint128_t *)v14 = v13;
        sub_144dc3790(v14, v15);
        v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v15);
    }
L_b5:
    v17 = v_shuffle32x4(v_fmul32x4((uint128_t)v4, (uint128_t)v4), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), (uint128_t)v4);
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)(a1 + 16) = v21;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    return;
}
