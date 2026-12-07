#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443247f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1443247f0(uint64_t a1, struct s_1443247f0_1 *a2)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_144324830(*(uint64_u *)v1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_144324830(struct s_144324830_0 *a1)
{
    struct s_144324830_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_144324830_32 *)sub_144313760(sub_144db7a60(a1->f0x10_64));
    v2 = a1->f0x34_32;
    if ((v2 >> 13) & 1) {
        v3 = v2;
    } else {
        if (v1 == NULL) {
            v4 = v2;
        } else {
            sub_142da30e0(v1);
            v4 = a1->f0x34_32;
        }
        v3 = v4 | 0x2000;
    }
    a1->f0x34_32 = v3 & 0xfffff800;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 & 0xfffff800;
    }
    return;
}
