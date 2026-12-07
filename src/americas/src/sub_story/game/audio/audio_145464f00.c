#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145464f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"

void sub_145464f00(struct s_145464f00_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    uint16_t v1, v2;
    int32_t v3, v4, v5, v6, v8, v9;
    uint32_t v7, v10, v14, v18, v26;
    uint128_t v11, v16, v17, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30;
    struct s_145464f00_32 *v12;
    void *v13, *v15;
    float v19;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x68_16;
    local_100 = (uint64_t)a2;
    v2 = a1->f0x98_16;
    v3 = (uint64_t)v1 - 1;
    v4 = v1 <= a4 ? v3 : a4;
    v5 = (uint64_t)v2 - 1;
    v6 = v4 >= v2 ? v5 : v4;
    v7 = ~(a3 >> 31) & a3;
    v8 = v3 < v5 ? v3 : v5;
    if ((int32_t)(v6 - v7) < 4) {
        v9 = v6;
        v10 = v7;
        for (;;) {
            if (v9 >= v8) {
                if ((int32_t)v10 < 1) {
                    v10 = 0;
                    break;
                }
                v10 = v10 - 1;
            } else {
                v9 = v9 + 1;
            }
            if ((int32_t)(v9 - v10) > 3) break;
        }
    } else {
        v10 = v7;
        v9 = v6;
    }
    if ((int32_t)v10 > v9) {
        v11 = 0;
    } else {
        v12 = (struct s_145464f00_32 *)a1->f0x8_64;
        v13 = (void *)a1->f0x90_64;
        v14 = v9 + 1;
        v11 = 0;
        do {
            v15 = v13 + (uint64_t)v10 * 144;
            if (*(uint8_t *)(v15 + 128) != 1) {
                sub_144f7ac60(local_f8);
            } else {
                v16 = *(uint128_t *)(v15 + 32);
                v17 = *(uint128_t *)((void *)v12 + 112);
                v18 = v12->f0x9c_32;
                local_d8 = *(uint128_t *)(v15 + 16);
                local_c8 = v17;
                local_e8 = v16;
                sub_144fc6580(local_f8, &local_c8, v18, &local_d8, &local_e8);
            }
            v19 = *(float_u *)&local_f8[8];
            if (f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) >= 0.05f) {
                v20 = v_fsub32x4(*(uint128_t *)(v15 + 32), *(uint128_u *)(v15 + 16));
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rsqrtps(v23);
                v25 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
                v11 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_f8, v11);
            }
            v26 = v10 + 1;
            v10 = v26;
        } while (v14 != v10);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
        sub_144f7ac60(local_100); return;
    }
    v27 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    *(uint128_t *)local_100 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v11);
    return;
}
