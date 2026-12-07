#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e6400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_1420c14a0.h"

void sub_1442e6400(uint64_t a1, struct s_1442e6400_1 *a2)
{
    void *v1, *v5;
    struct s_1442e6400_32 *v2;
    uint64_t v3, v4;
    uint32_t v6;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = *(ptr_u *)v1;
        v3 = sub_1420c14a0(v2->f0x10_64, (uint16_t)v2->f0xd0_32);
        v4 = a2->f0x4_32;
        if ((uint8_t)v3 == 0) {
            v5 = v1 + 8;
            memmove(v1, v5, (v4 << 3) + a2->f0x8_64 - (uint64_t)v5);
            v6 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v6;
            v4 = v6;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v4 << 3) + a2->f0x8_64);
    return;
}
