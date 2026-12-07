#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547cfe0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"

void sub_14547cfe0(struct s_14547cfe0_0 *a1)
{
    uint64_t v1, v10, v11, v12, v13;
    struct s_14547cfe0_32 *v2;
    struct s_14547cfe0_33 *v3;
    float v4;
    uint32_t v5, v7, v8, v9, v15;
    void *v6, *v14;
    uint8_t local_99;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_58[16] = a1->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a1;
    v2 = (struct s_14547cfe0_32 *)sub_140058310(local_58, v1, &local_99, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_78[16] = a1->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)a1;
    v3 = (struct s_14547cfe0_33 *)sub_1452327e0(local_78);
    if (a1->f0x120_8 != 1) {
        sub_144e911f0(v2, local_88, (void *)a1 + 48);
    } else {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    }
    sub_140b6c670(v2, (void *)a1 + 112);
    v4 = a1->f0x10c_f32;
    v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
    local_98 = *(uint128_t *)((void *)a1 + 176);
    sub_144e90470(v2, &local_98);
    sub_144e90380(v2, a1->f0xbc_32);
    sub_144e90490(v2, (void *)a1 + 192);
    if (a1->f0x120_8 == 0) {
        v5 = a1->f0x108_32;
        sub_1452303e0(v2, v5);
        v2->f0x400_8 = 1;
        v2->f0x424_32 = v5;
    }
    sub_144e90390(v2, 0x6ce0a51a, a1->f0x110_32);
    sub_144e90390(v2, 0x35369828, a1->f0x114_32);
    sub_144e90390(v2, 0xa53f2e56, a1->f0x118_32);
    sub_144e90390(v2, 0xc9129c05, a1->f0x11c_32);
    v6 = (void *)a1->f0x140_64;
    v7 = a1->f0x130_32 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)v7 * 9;
    v11 = (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3);
    if (v11 != v10) {
        v12 = v10 + 16;
        v13 = v11 + 16;
        for (;;) {
            v14 = v6 + v13;
            sub_144e90390(v2, *(uint32_u *)v14, *(uint32_u *)(v14 + 4));
            if (v8 == v7) {
                v15 = v7;
            } else {
                v15 = v8 + 1;
                for (;;) {
                    if (v15 >= v7) {
                        if (v15 == v7) {
                            v15 = v7;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) break;
                    v15 = v15 + 1;
                }
            }
            v13 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 16;
            if (v13 == v12) break;
            v8 = v15;
        }
    }
    if (local_99 != 0) {
        sub_140b6c9d0(v2);
        v3->f0x1f_8 = sub_140b6c690(a1->f0x18_32) != 0;
    }
    sub_144e90510(v2, v3, a1->f0x20_64); return;
}
