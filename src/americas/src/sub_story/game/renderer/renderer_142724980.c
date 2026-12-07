#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142724980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142724980(uint64_t a1, struct s_142724980_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a2->f0x28_64;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_141a66d00((void *)a2 + 16);
    sub_141fa5160(a2); return;
}
