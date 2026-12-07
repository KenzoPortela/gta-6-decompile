#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf61e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/audio/audio_141352c00.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t sub_142bf61e0(struct s_142bf61e0_0 *a1, struct s_142bf61e0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142bf61e0_32 *v1;
    uint64_t v2, v7, v21;
    uint32_t v3, v6, v24;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v28, v29;
    void *v22;
    bool v23;
    float v26, v27;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = (struct s_142bf61e0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_f8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_f8, local_a8);
        v3 = *(uint32_u *)&local_a8[8];
        v4 = *(uint128_t *)((void *)a1 + 80);
        v5 = *(uint128_t *)((void *)a1 + 144);
        v6 = a1->f0x58_32;
        local_118 = v5;
        local_108 = v4;
        sub_140e78780(&local_108, &local_118, local_b8, v3);
        v7 = sub_141352dc0(v6, a2);
        v8 = *(uint128_t *)((void *)a1 + 112);
        local_138 = v5;
        local_128 = v4;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        sub_142bf2cd0(&local_128, &local_138, &local_c8, v3);
        v19 = local_c8;
        v20 = v_fsub32x4(v19, *(uint128_u *)local_a8);
        v21 = sub_144f14c70(v1->f0x14_32, 1);
        v22 = (void *)sub_144340970(a4, (uint8_t)v21);
        v23 = (uint8_t)v7 == 0;
        if ((uint8_t)v7 != 0) {
            v24 = 0xbf800000;
        } else {
            v24 = 0x3f800000;
        }
        v25 = v_fmul32x4(v20, v20);
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32);
        if (v23) {
            v29 = 0x3a83126f;
        } else {
            sub_140d61370(local_d8, a2);
            v29 = (uint128_t)as_u32(*(float_u *)&local_d8[8] - as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)));
        }
        local_e8 = v_fmul32x4(v18, v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0));
        v2 = sub_1443409c0(a2, v22, v28, v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), local_b8, &local_e8, a3);
    }
    return v2;
}
