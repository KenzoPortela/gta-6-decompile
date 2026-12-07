#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd9f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_145a966b0.h"

void sub_145edd9f0(struct s_145edd9f0_0 *a1)
{
    uint32_t v1;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v4;

    a1->f0xc28_64 = 48;
    a1->f0xa98_64 = 48;
    a1->f0x908_64 = 48;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            sub_144e710b0(v2);
            sub_144e510e0(v2);
            v2 = (void *)v2 + 48;
            v4 = v3 - 48;
            if (v3 == 48) break;
            v3 = v4;
        }
    }
    a1->f0x0_64 = 48;
    return;
}
