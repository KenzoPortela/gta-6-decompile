#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144853cc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad4b0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad500.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"

void sub_144853cc0(struct s_144853cc0_0 *a1, uint8_t a2)
{
    struct s_144853cc0_32 *v1, *v14;
    uint32_t v2, v3, v9, v16;
    void *v4, *v11, *v17;
    float v5;
    uint64_t v6, v7, v10, v12, v15;
    struct s_144853cc0_33 *v8;
    struct s_144853cc0_34 *v13;

    if (a1->f0x33a_8 != 1) {
        return;
    }
    v1 = (struct s_144853cc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xcc_32;
    a1->f0x88_32 = a1->f0x84_32;
    a1->f0xd0_32 = v2;
    a1->f0x118_32 = a1->f0x114_32;
    a1->f0x160_32 = a1->f0x15c_32;
    a1->f0x1a8_32 = a1->f0x1a4_32;
    a1->f0x1f0_32 = a1->f0x1ec_32;
    a1->f0x238_32 = a1->f0x234_32;
    a1->f0x280_32 = a1->f0x27c_32;
    a1->f0x2c8_32 = a1->f0x2c4_32;
    a1->f0x33e_8 = a2;
    a1->f0x2fc_32 = (uint32_t)sub_144f87a90(v1);
    if ((uint8_t)sub_1451fd840(a1) == 0) {
        if ((uint8_t)sub_1407aced0(a1) == 0) {
            v3 = a1->f0x14_32;
            if (v3 != 0) {
                v4 = (void *)a1->f0x18_64;
                v5 = as_f32((uint32_t)as_u128(logf(0.0f))) * 1.442695f;
                v6 = (uint64_t)v3 * 104;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v4 + v7);
                    sub_1451fdac0((void *)v8 + 8, 1.0f, 0.0, v8->f0x4_32, 0);
                    v8->f0x5c_64 = 0x3f800000;
                    *(uint64_u *)((void *)v8 + 108) = 0x3f800000;
                    *(uint64_u *)((void *)v8 + 116) = 0;
                    v8->f0x7c_f32 = v5;
                    v8->f0x80_64 = 0x3f80000000000000;
                    v8->f0x88_32 = 0;
                    sub_1451fdac0((void *)v8 + 36, 1.0f, 0.0, v8->f0x4_32, 0);
                    sub_1451fdac0((void *)v8 + 64, 1.0f, 0.0, v8->f0x4_32, 0);
                    v7 = v7 + 104;
                    v8->f0x64_64 = 0x3f800000;
                } while (v6 != v7);
            }
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (uint64_t)v9 * 104;
                v11 = (void *)a1->f0x8_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + v12);
                    v13->f0x10_64 = 0x3f8000003f800000;
                    v13->f0x18_32 = 0x3f800000;
                    sub_1425ad500((void *)v13 + 16, 20000.0f);
                    sub_1425ad4b0((void *)v13 + 16, 0.0f);
                    v12 = v12 + 104;
                    *(uint64_u *)((void *)v13 + 36) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v13 + 44) = 0x3f8000003f800000;
                } while (v10 != v12);
            }
        }
    }
    a1->f0x33b_8 = 1;
    v14 = (struct s_144853cc0_32 *)a1->f0x20_64;
    a1->f0x30c_32 = (uint32_t)sub_144f87a90(v14);
    a1->f0x33a_8 = 0;
    a1->f0x2f4_32 = 0;
    v15 = sub_144f87a90(v14);
    if (a2 == 0) {
        v16 = v14->f0x7_16 + (uint64_t)((uint32_t)v15 + v14->f0x11_32) + 250;
    } else {
        v16 = (uint32_t)v15 + 500;
    }
    a1->f0x2f8_32 = v16;
    v17 = (void *)a1->f0x318_64;
    if (v17 != NULL) {
        *(uint64_u *)v17 = 0;
        a1->f0x318_64 = 0;
    }
    a1->f0x320_64 = 0;
    return;
}
