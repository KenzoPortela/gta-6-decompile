#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7bcf0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_142b7bcf0(struct s_142b7bcf0_0 *a1, struct s_142b7bcf0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    if (a2->f0x8_32 != 0) {
        v1 = (void *)a2->f0x0_64;
        v2 = a1->f0xc_32;
        do {
            v3 = v2 + 1;
            v4 = v1 + 8;
            v5 = *(uint32_u *)*(uint64_u *)*(uint64_u *)v1;
            a1->f0xc_32 = v3;
            *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 16) = v5;
            v1 = v4;
            v2 = v3;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x8_32 << 3) + a2->f0x0_64);
    }
    return;
}
