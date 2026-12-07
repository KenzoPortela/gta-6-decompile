#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e6690.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_145b600b0.h"

void sub_1442e6690(uint64_t a1, struct s_1442e6690_1 *a2, void *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_145b600b0(*(uint64_u *)(*(uint64_u *)v1 + 16), *(uint64_u *)a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}
