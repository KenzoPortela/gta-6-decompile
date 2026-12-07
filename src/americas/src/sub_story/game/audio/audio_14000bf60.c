#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int32_t sub_14000bf60(void *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v5, v8, v11, v27;
    struct s_144eb5520_1 *v2;
    struct s_14000bf60_32 *v3;
    uint16_t v4, v10;
    uint8_t v6, v16, v17, v19;
    bool v7;
    struct s_14000bf60_33 *v9;
    void *v12, *v13, *v14;
    struct s_14000bf60_34 *v15;
    int8_t v18;
    uint128_t v20, v21;
    float v22, v23;
    int32_t v24, v25, v26;
    uint8_t local_48[16];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else if (v1 > 4799) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x8_16;
            v5 = a2 >> 16;
            v6 = v4 != 0;
            v7 = v3->f0x48_16 != 0;
            if (v5 >= v4 || (v6 | v7) == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_144eb5520_1 *)((uint64_t)v5 * 52 + v3->f0x0_64);
            }
        }
    }
    v8 = a3 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        return 0;
    }
    v11 = a3 >> 16;
    if (v11 >= v10 || v2 == NULL) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = (void *)a6;
    v14 = v12 + (uint64_t)v11 * 52;
    sub_1451b5e10(a1, local_48, v2, v14, 0);
    if (v13 != NULL) {
        *(uint128_t *)v13 = *(uint128_t *)local_48;
    }
    v15 = (struct s_14000bf60_34 *)sub_144eb5520(a1, v2, v14);
    if (v15 == NULL) {
        return 0;
    }
    if ((v15->f0x14_8 & 0x20) != 0) {
        return 0;
    }
    v16 = a5;
    v17 = v15->f0x1a_8;
    v18 = v17;
    v19 = v15->f0x1b_8;
    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2), v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_48[4], (uint128_t)*(uint32_u *)local_48 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_48[8], 0, 1, 4, 3)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (v19 == 0) {
        v22 = v15->f0x8_f32;
        v23 = f32_fma(-(float)(int32_t)(uint32_t)v17, 0.5f, 0.5f) * v22;
    } else {
        if (v17 != 0) {
            v22 = v15->f0x8_f32;
            v23 = (v22 + v15->f0xc_f32) * 0.5f;
        } else {
            v22 = v15->f0x8_f32;
            v23 = v22 * f32_fma(-(float)(int32_t)(uint32_t)v19, 0.5f, 0.5f);
        }
        v18 = v19;
    }
    v24 = f32_to_i32_trunc(f32_round_floor(f32_fma(v22, 0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) - v23) / v22));
    if (v16 != 0) {
        v25 = (int32_t)v18 - 1;
        v26 = v24 < v25 ? v24 : v25;
        v27 = ~(v26 >> 31) & v26;
    } else {
        v27 = v24;
    }
    return v27;
}
