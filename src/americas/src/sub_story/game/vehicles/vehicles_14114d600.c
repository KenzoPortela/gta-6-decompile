#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d600.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_14114d600(struct s_14114d600_0 *a1, struct s_1451c02a0_0 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v6, *v7, *v8;
    uint64_t v5;

    v1 = 0;
    do {
        if ((a1->f0x0_32 >> (v1 & 0x1f)) & 1) {
            sub_144dc1d10(a1, v1);
        }
        v1 = v1 + 1;
    } while (v1 != 30);
    a1->f0x478_64 = 16;
    v2 = (void *)a1->f0x110_64;
    v3 = a1->f0x10c_32;
    if (v3 != 0) {
        v4 = v2 + 24;
        v5 = (uint64_t)v3 * 216;
        do {
            *(uint32_u *)(v4 - 12) = 0;
            v6 = v4 - 8;
            v7 = *(ptr_u *)v6;
            if (((v7 == NULL) | (v4 == v7)) == 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v4 - 16) = 10;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 216;
            v5 = v5 - 216;
        } while (v5 != 0);
        v2 = (void *)a1->f0x110_64;
    }
    v8 = (void *)a1 + 280;
    a1->f0x10c_32 = 0;
    if (v8 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x110_64 = (uint64_t)v8;
    a1->f0x108_32 = 4;
    sub_1451c02a0(a2);
    a1->f0x490_64 = 0;
    return;
}
