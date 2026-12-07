#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14537f350.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_14537f350(uint32_t a1, struct s_14537f350_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v19, *v34, *v35;
    uint128_t v4, v11, v14, v15, v16, v17, v18, v25;
    struct s_14537f350_32 *v5;
    uint64_t v6, v21, v22, v24, v27, v28, v29, v30, v31, v32;
    int32_t v7, v20, v23, v33, v36;
    struct s_14537f350_1 *v8;
    uint32_t v9, v10, v12, v13;
    bool v26;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = *(uint128_t *)a3;
    v5 = (struct s_14537f350_32 *)sub_145238d70(a1);
    if (v5->f0x58_32 == -1 || v5->f0x5c_32 == 0xffff) {
        return;
    }
    if ((v5->f0x72_8 & 2) == 0) {
        return;
    }
    v6 = sub_1406d8c00(v5);
    v7 = v5->f0x2a0_32;
    v8 = (struct s_14537f350_1 *)((uint8_t)v6 == 0 ? (uint64_t)a2 : (uint64_t)v5 + 64);
    if (v7 < 1) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = *(uint128_t *)a2;
        v12 = v8->f0x0_32;
        v13 = v8->f0x4_32;
        v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v4, u128(0x4080000040800000, 0x4080000040800000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11);
        v19 = (void *)v5 + 144;
        v20 = v7;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = (uint64_t)v19 - 16;
            v25 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)v24, *(uint128_u *)v19));
            v26 = as_f32((uint32_t)sub_144e9caa0(v25, v_shuffle32x4(v25, v25, 1, 1, 3, 3), v11, a2->f0x4_32, (uint32_t)v18, (uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))) > 0.0f;
            v27 = v26 ? v24 : (uint64_t)v19;
            v28 = v26 ? (uint64_t)v19 : v24;
            v29 = *(uint64_u *)v27;
            v30 = *(uint64_u *)v28;
            v31 = *(uint64_u *)(v27 + 8);
            v32 = *(uint64_u *)(v28 + 8);
            if (0.0f > as_f32((uint32_t)sub_144e9caa0(v12, v13, (uint32_t)v29, v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 1, 1, 3, 3), (uint32_t)v30, (uint32_t)(v30 >> 32)))) {
                if ((int32_t)v22 > 32) {
                    v20 = v20;
                    goto continue_b9;
                }
                v33 = v22;
                v34 = a4;
                v22 = (uint32_t)(v22 + 2);
            } else {
                if ((int32_t)v21 > 32) {
                    v20 = v20;
                    goto continue_b9;
                }
                v33 = v21;
                v34 = v3;
                v21 = (uint32_t)(v21 + 2);
            }
            v35 = v34 + ((int64_t)v33 << 4);
            *(uint64_u *)v35 = v29;
            *(uint64_u *)(v35 + 8) = v31;
            *(uint64_u *)(v35 + 16) = v30;
            *(uint64_u *)(v35 + 24) = v32;
            v20 = v5->f0x2a0_32;
            v11 = a2->f0x0_32;
        continue_b9:
            v36 = v23 + 2;
            v19 = v19 + 32;
            v23 = v36;
        } while (v20 > v23);
        v9 = (int32_t)v22 / 2;
        v10 = (int32_t)v21 / 2;
    }
    *(uint32_u *)v2 = v9;
    *(uint32_u *)v1 = v10;
    return;
}
