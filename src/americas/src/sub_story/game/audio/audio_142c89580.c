#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c89580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

int32_t sub_142c89580(struct s_142c89580_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v25, *v30;
    uint128_t v2, v11, v16, v19, v20, v21, v27, v29, v31, v32, v33, v34;
    int32_t v3, v10;
    uint8_t v4;
    uint64_t v5, v12, v17, v26, v28, v35, v36;
    float v6, v14, v15, v24;
    struct s_142c89580_32 *v7;
    struct s_142c89580_33 *v8;
    bool v13;
    uint32_t v18, v22, v23;
    uint8_t local_178[128];
    uint8_t local_f8[128];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint128_t *)a4 = 0;
    *(uint32_u *)v1 = 0x3f000000;
    ((void (*)(FD_ANYARGS))sub_142c42290)(a1, 0,   &v2);
    v3 = a1->f0x828_32;
    v4 = !(as_f32((uint32_t)v2) >= 0.0f) | (v3 < 1);
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
    if (v4 == 0) {
        v6 = 1.0f - (float)v3 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_149aa27f0;
        *(uint32_u *)v1 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v6), 0, 32), insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f <= v6), 0, 32) & 0x3f800000, insert128(0x3f800000, as_u32(v6), 0, 32));
    }
    v7 = (struct s_142c89580_32 *)sub_142c424e0(a1->f0x10_64, v5);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_142c89580_33 *)sub_144eea0c0(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (void *)v8 + 3248;
    if ((uint8_t)sub_142c0dc60(v9) == 0) {
        return 0;
    }
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0x3f800000;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[32] = 0x3f80000000000000;
    *(uint64_u *)&local_178[40] = 0;
    *(uint64_u *)&local_178[48] = 0;
    *(uint64_u *)&local_178[56] = 0x3f800000;
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[96] = v256(0, 0, 0, 0);
    v10 = v8->f0xcc8_32;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v12 = sub_142c07d60((uint32_t)v10, (uint32_t)((uint32_t)v10 + (uint64_t)v8->f0xcc0_32 - 1));
        v11 = *(uint32_u *)(v8->f0xcb8_64 + ((int64_t)(int32_t)v12 << 7) + 4);
    }
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = 0x3f800000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint64_u *)&local_f8[56] = 0x3f800000;
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    v13 = (uint8_t)sub_142c0c6a0(v9, 0.0f, v11, local_f8) == 0;
    if (v13) {
        v14 = as_f32((uint32_t)v11);
    } else {
        v14 = f32_min_x86(as_f32((uint32_t)v11), *(float_u *)&local_f8[4]);
    }
    v15 = v14 * 0.015873017f;
    if (v13) {
        v16 = 0;
        v17 = 0;
        v18 = 64;
        do {
            if ((uint8_t)sub_143b15d80(v8, v16, local_178) != 0) {
                v19 = *(uint128_t *)&local_178[64];
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v17 << 4)) = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                v17 = (uint32_t)v17 + 1;
            }
            v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v15), 0, 32);
            v18 = v18 - 1;
        } while (v18 != 0);
    } else {
        v21 = 0;
        v22 = 64;
        v17 = 0;
        do {
            if ((uint8_t)sub_143b15d80(v8, v21, local_178) == 0) goto continue_b17;
            v23 = *(uint32_u *)&local_178[116];
            if (v23 != 0 && (v22 == 1 || (v24 = as_f32((uint32_t)v21) - *(float_u *)&local_f8[4], v15 >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)))) {
                v25 = *(ptr_u *)&local_178[120];
                v26 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
                v27 = 0;
                v28 = 0;
                v29 = 0;
                do {
                    v30 = v25 + v28;
                    v27 = v_fadd32x4(v27, *(uint128_u *)(v30 + 32));
                    v29 = v_fadd32x4(v29, *(uint128_u *)(v30 + 16));
                    v28 = v28 + 80;
                } while (v26 != v28);
                v31 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v23);
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v17 << 4)) = v_fmul32x4(v27, v32);
                *(uint128_t *)a4 = v_fmul32x4(v29, v32);
                *(uint32_u *)a3 = v17;
                v17 = (uint32_t)(v17 + 1);
                goto L_b23;
            }
            v33 = *(uint128_t *)&local_178[64];
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v17 << 4)) = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
            v17 = (uint32_t)v17 + 1;
        continue_b17:
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + v15), 0, 32);
            v22 = v22 - 1;
        } while (v22 != 0);
    }
L_b23:
    *(uint32_u *)&local_f8[116] = 0;
    v35 = *(uint64_u *)&local_f8[120];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_178[116] = 0;
    v36 = *(uint64_u *)&local_178[120];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    return v17;
}
