#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14020a7a0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

void sub_14020a7a0(struct s_14020a7a0_0 *a1, void *a2)
{
    uint64_t r15;
    uint8_t v1, v6, v7, v15;
    uint64_t v2, v3, v4, v9, v10, v11, v14;
    void *v5, *v8;
    float v12, v13, v17, v19;
    uint32_t v16;
    uint128_t v18, v20;
    uint64_t local_70;

    if (a2 == NULL) {
        return;
    }
    sub_144e523e0(&local_70, 1);
    v1 = *(uint8_t *)(a2 + 4);
    if (v1 != 0) {
        if (v1 != 1) {
            v2 = *(uint64_u *)&g_14ab7ef38;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v3;
            v4 = (uint32_t)v3 & 0x7fffffff;
        } else {
            v4 = ((int32_t (*)(FD_ANYARGS))sub_1443dfd60)(a1, 1);
        }
    } else {
        v4 = VCALL(a1, 14)(a1, 1);
    }
    sub_144e52400(&local_70, (uint32_t)v4);
    v5 = a2 + 6;
    v6 = *(uint8_t *)v5;
    v7 = v6;
    if (v6 == 0) {
        return;
    }
    v8 = a2 + 20;
    v9 = 0;
    do {
        v10 = local_70;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        local_70 = v11;
        if (!(*(float_u *)v8 > (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f)) goto continue_b8;
        v12 = *(float_u *)(v8 - 8);
        v13 = *(float_u *)(v8 - 4);
        v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        local_70 = v14;
        v15 = *(uint8_t *)(a2 + 5);
        r15 = (r15 & 0xffffffffffffff00) | v15;
        v16 = *(uint32_u *)(v8 - 12);
        v17 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f, v13 - v12, v12);
        if ((uint8_t)(r15 - 1) < 2) {
            ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, v16,   &v18);
            v19 = v17 + as_f32((uint32_t)v18);
            if (v15 != 2) {
                v20 = (uint128_t)as_u32(v19);
            } else {
                v20 = ~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
            }
        } else {
            v20 = (uint128_t)as_u32(v17);
        }
        sub_144ebeeb0(a1, v16, v20);
        v7 = *(uint8_t *)v5;
    continue_b8:
        v9 = v9 + 1;
        v8 = v8 + 16;
    } while (v9 < v7);
    return;
}
