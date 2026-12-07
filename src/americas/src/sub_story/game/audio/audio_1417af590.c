#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417af590.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_1457c28e0.h"

void sub_1417af590(struct s_1417af590_0 *a1)
{
    uint32_t v1, v5, v8, v12;
    struct s_1457c28e0_0 *v2;
    struct s_1417af590_32 *v3;
    uint64_t v4, v6, v7, v11, v13, v14, v16, v17, v18;
    struct s_1457c28e0_0 *v9;
    struct s_1417af590_33 *v10;
    void *v15;

    v1 = a1->f0x164_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 360;
        v3 = (void *)a1 + (uint64_t)v1 * 440 - 80;
        v4 = v1;
        do {
            sub_144e710b0(v3);
            sub_14003d200((void *)v3 + 40);
            v3->f0x1b4_32 = 0;
            v3 = (void *)v3 - 440;
            v4 = v4 - 1;
        } while (v4 != 0);
        v5 = a1->f0x164_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 440;
            for (;;) {
                sub_1457c28e0(v2);
                v2 = (void *)v2 + 440;
                v7 = v6 - 440;
                if (v6 == 440) break;
                v6 = v7;
            }
        }
    }
    a1->f0x160_64 = 8;
    v8 = a1->f0xf2c_32;
    if (v8 != 0) {
        v9 = (void *)a1 + 3888;
        v10 = (void *)a1 + (uint64_t)v8 * 440 + 3448;
        v11 = v8;
        do {
            sub_144e710b0(v10);
            sub_14003d200((void *)v10 + 40);
            v10->f0x1b4_32 = 0;
            v10 = (void *)v10 - 440;
            v11 = v11 - 1;
        } while (v11 != 0);
        v12 = a1->f0xf2c_32;
        if (v12 != 0) {
            v13 = (uint64_t)v12 * 440;
            for (;;) {
                sub_1457c28e0(v9);
                v9 = (void *)v9 + 440;
                v14 = v13 - 440;
                if (v13 == 440) break;
                v13 = v14;
            }
        }
    }
    a1->f0xf28_64 = 4;
    sub_144e71130(a1->f0x1628_32);
    a1->f0x162e_16 = 0;
    a1->f0x1630_32 = 0;
    v15 = (void *)a1->f0x1610_64;
    if (v15 != NULL) {
        memset(v15, 0, (uint32_t)a1->f0x162c_16 << 6);
        if (a1->f0x162c_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = a1->f0x1610_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < a1->f0x162c_16);
        }
    }
    return;
}
