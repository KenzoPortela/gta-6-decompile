#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/task/ai_14014ed90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140e75ae0(struct s_140e75ae0_0 *a1)
{
    uint32_t v1, v3, v7, v10;
    uint64_t v2, v6, v9, v12;
    struct s_140e75ae0_32 *v4, *v5;
    struct s_140003c80_0 *v8;
    struct s_144d9c190_0 *v11;

    sub_140e75c30(a1);
    v1 = a1->f0x3a0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x398_64 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_140e75ae0_32 *)v4->f0x230_64;
                    sub_1419001f0((void *)v4 + 16);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x3a0_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = a1->f0x398_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x398_64 = 0;
    a1->f0x3a8_32 = 0;
    a1->f0x3a0_32 = 0;
    a1->f0x290_64 = 32;
    sub_140e75cc0((void *)a1 + 464);
    v7 = a1->f0x1fc_32;
    if (v7 != 0) {
        v8 = (void *)a1 + 512;
        v9 = (uint64_t)v7 << 4;
        do {
            sub_140003c00(v8);
            v8 = (void *)v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0x1f8_64 = 8;
    a1->f0x1d0_64 = 8;
    sub_14014ed90((void *)a1 + 120);
    v10 = a1->f0xc4_32;
    if (v10 != 0) {
        v11 = (void *)a1 + 200;
        v12 = (uint64_t)v10 << 4;
        do {
            sub_144d9c180(v11);
            v11 = (void *)v11 + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    a1->f0xc0_64 = 16;
    a1->f0x78_64 = 16;
    sub_14020f230((void *)a1 + 112);
    a1->f0x8_64 = 3;
    return;
}
