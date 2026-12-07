#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_14353f750(struct s_14353f750_0 *a1, struct s_14353f750_1 *a2, struct s_14353f750_2 *a3, void *a4)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t v19;
    uint32_t v20;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a3 + 112;
    v2 = (void *)a1 + 32;
    v3 = *(uint128_t *)v2;
    local_b8 = *(uint128_t *)v1;
    sub_144dc3790(&local_b8, &local_78);
    v4 = v_fsub32x4(v3, local_78);
    if ((uint8_t)sub_1401ef030(a3->f0x9c_32, ((uint64_t)&local_78 & 0xffffffffffffff00) | 1, 0) != 0) {
        return 0;
    }
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1.0f)) {
        return 0;
    }
    v6 = sub_1416b47f0(a3->f0x9c_32);
    v7 = cosf(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v_shuffle32x4(as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.707f) {
        v10 = *(uint128_t *)v2;
        local_c8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_c8, &local_88);
        v11 = v_fsub32x4(v10, local_88);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        sub_1406d8a30(&local_98, a2->f0x9c_32);
        v17 = v_shuffle32x4(v_fmul32x4(v16, local_98), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f) {
            v19 = a1->f0xe9_8;
            local_a8 = *(uint128_t *)((void *)a1 + 48);
            v20 = a1->f0xcc_32;
            local_d8 = *(uint128_t *)v1;
            if (v19 != (uint8_t)sub_1405a5f70(&local_d8, v20, &local_a8)) {
                *(uint8_t *)(a4 + 217) = v19 ^ 1;
                *(uint8_t *)(a4 + 247) = 1;
                *(uint128_u *)(a4 + 136) = *(uint128_u *)((void *)a1 + 152);
                *(uint128_u *)(a4 + 152) = *(uint128_u *)((void *)a1 + 168);
                return 1;
            }
        }
    }
    return 0;
}
