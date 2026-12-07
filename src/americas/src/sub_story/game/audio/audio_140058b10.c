#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_140058b10(struct s_140058b10_0 *a1)
{
    struct s_140058b10_32 *v1;
    struct s_140058b10_33 *v2, *v5;
    float v3;
    uint64_t v4, v13, v14, v15, v16;
    uint8_t v6;
    struct s_140058b10_34 *v7;
    uint32_t v8, v10, v11, v12, v18;
    void *v9, *v17;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_140058b10_32 *)sub_14108d5b0(a1->f0x20_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x170_8 == 1) {
        sub_144e90590(v1, a1->f0x28_64, a1->f0x30_32, 0, 0);
    } else {
        v2 = (struct s_140058b10_33 *)a1->f0x28_64;
        if (v2 != NULL) {
            sub_144e912a0(v2->f0x20_64);
        }
        sub_144e911f0(v1, local_48, (void *)a1 + 64);
    }
    sub_140b6c670(v1, (void *)a1 + 128);
    if (a1->f0x173_8 == 1) {
        local_58 = *(uint128_t *)((void *)a1 + 224);
        sub_144e90470(v1, &local_58);
        sub_144e90380(v1, a1->f0xec_32);
        sub_144e90490(v1, (void *)a1 + 240);
    }
    v3 = a1->f0x138_f32;
    v1->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v3)), 0, 32);
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        v5 = (struct s_140058b10_33 *)a1->f0x28_64;
        if (v5 != NULL) {
            v6 = v5->f0x30_8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            sub_140071290(v1, v4, (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000));
        }
    }
    sub_144e90390(v1, 0x54a69840, a1->f0x13c_32);
    sub_144e90390(v1, 0x35369828, a1->f0x140_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0x144_32);
    sub_144e90390(v1, 0x6ce0a51a, a1->f0x150_32);
    sub_144e90390(v1, 0xf997622b, a1->f0x154_32);
    v9 = (void *)a1->f0x190_64;
    v10 = a1->f0x180_32 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)v10 * 9;
    v14 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
    if (v14 == v13) {
        sub_140b6c9d0(v1);
        return v1 != NULL;
    }
    v15 = v13 + 16;
    v16 = v14 + 16;
    do {
        v17 = v9 + v16;
        sub_144e90390(v1, *(uint32_u *)v17, *(uint32_u *)(v17 + 4));
        if (v11 == v10) {
            v18 = v10;
            goto continue_b23;
        }
        v18 = v11 + 1;
        for (;;) {
            if (v18 >= v10) {
                if (v18 == v10) {
                    v18 = v10;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) break;
            v18 = v18 + 1;
        }
    continue_b23:
        v16 = (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 16;
        v11 = v18;
    } while (v16 != v15);
    sub_140b6c9d0(v1);
    return v1 != NULL;
}
