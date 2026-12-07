#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

int8_t sub_143d3ed70(struct s_143d3ed70_0 *a1, struct s_143d3ed70_1 *a2, float a3)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21;
    struct s_143d3ed70_32 *v2;
    struct s_143d3ed70_33 *v3;
    struct s_143d3ed70_35 *v5;
    void *v11, *v15, *v30;
    uint128_t v12, v16, v22, v23, v24, v31, v32, v33, v35, v36, v37, v38, v40, v41;
    float v25, v26, v27, v28, v29, v34, v39;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143d3ed70_32 *)sub_144fe37f0(v1);
    v3 = (struct s_143d3ed70_33 *)sub_144db7a10(v1);
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v2->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = v11 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_143d3ee5f;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b11;
                    }
                    v5 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_143d3ee5f:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b11:
    sub_144e40a00(v3, &local_98);
    v22 = local_98;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (!(225.0f > v25)) {
        return 225.0f > v25;
    }
    if (100.0f > v25) {
        v26 = 1.0f;
    } else {
        v27 = as_f32(rsqrtss(as_u32(v25)));
        v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v25, -0.5f, 0.5f), v27, v27) * v25), 0, 32))) * 0.2f;
        if (!(v28 + -2.0f > 0.0f)) {
            v26 = 1.0f;
        } else {
            v29 = 3.0f - v28;
            v26 = as_f32((uint32_t)(~insert128(0x40400000, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32)));
        }
    }
    v30 = (void *)a2 + 96;
    v31 = *(uint128_t *)v30;
    sub_144fe4920(v3, &local_a8);
    v32 = v_shuffle32x4(v_fmul32x4(v31, local_a8), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v26 * v5->f0x64_f32 * (a3 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
    sub_140577660(v3->f0x8_64);
    a1->f0x90_f32 = v34 * *(float_u *)&local_d8[8];
    sub_144fe4920(v3, local_d8);
    v35 = *(uint128_t *)v30;
    v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = f32_fma(-a3, v5->f0x68_f32, -as_f32((uint32_t)v38));
    v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32));
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v3->f0x8_64, local_b8);
    v41 = (uint128_t)as_u32(v26 * *(float_u *)&local_b8[8] * as_f32((uint32_t)v40) * *(float_u *)&g_14abbef54);
    local_c8 = v_fmul32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0));
    sub_1402c95e0(v3, &local_c8);
    return 225.0f > v25;
}
