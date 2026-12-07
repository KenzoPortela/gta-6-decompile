#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int8_t sub_14335bf90(struct s_14335bf90_0 *a1)
{
    struct s_14335bf90_32 *v1;
    float v2;
    void *v3, *v11;
    uint32_t v4, v5, v6, v12, v14, v15;
    uint64_t v7, v8, v9, v10, v16, v17, v18;
    bool v13;
    struct s_1418527c0_1 *v19;
    uint8_t v20;
    uint128_t local_3e8;
    uint8_t local_3d8[72];
    uint8_t local_390[818];
    uint8_t local_5e[38];

    v1 = (struct s_14335bf90_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x114_8 != 1) {
        sub_144e911f0(v1, local_3d8, (void *)a1 + 32);
    } else {
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    }
    sub_140b6c670(v1, (void *)a1 + 96);
    local_3e8 = *(uint128_t *)((void *)a1 + 176);
    sub_144e90470(v1, &local_3e8);
    sub_144e90380(v1, a1->f0xbc_32);
    sub_144e90490(v1, (void *)a1 + 192);
    v2 = a1->f0x108_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_144e90390(v1, 0xff1c4627, a1->f0x10c_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0x110_32);
    v3 = (void *)a1->f0x130_64;
    v4 = a1->f0x120_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = v3 + v10;
            sub_144e90390(v1, *(uint32_u *)v11, *(uint32_u *)(v11 + 4));
            if (v5 == v4) {
                v12 = v4;
                goto continue_b20;
            }
            v12 = v5 + 1;
            for (;;) {
                v13 = v12 == v4;
                if (v12 >= v4) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto continue_b20;
                v12 = v12 + 1;
            }
            v12 = v4;
        continue_b20:
            v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            v5 = v12;
        } while (v10 != v9);
    }
    sub_140b6c9d0(v1);
    sub_1452b3070(local_3d8);
    *(uint128_t *)local_3d8 = *(uint128_t *)((void *)a1 + 160);
    v14 = v1->f0x2a8_32;
    v15 = *(uint32_u *)&local_3d8[68];
    if (v15 != 0) {
        v16 = (uint64_t)local_390;
        v17 = (uint64_t)v15 << 3;
        do {
            if (*(uint32_u *)v16 == 0xdb0b92d5) {
                *(uint32_u *)(v16 + 4) = v14;
                v18 = __clobbered_r9;
                goto L_b27;
            }
            v16 = v16 + 8;
            v17 = v17 - 8;
        } while (v17 != 0);
    }
    v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_14544b920(local_3d8, 0xdb0b92d5, v14, 1);
L_b27:
    v19 = (struct s_1418527c0_1 *)a1->f0x8_64;
    v20 = v19 != NULL;
    sub_141852510(a1->f0x0_32, v19, local_3d8, (v18 & 0xffffffffffffff00) | v20, v20, v20);
    sub_144de1380(local_5e);
    return v1 != NULL;
}
