#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145caada0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145832fc0.h"
#include "americas/src/sub_story/game/peds/peds_1458c0480.h"

void sub_145caada0(struct s_145caada0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_142400fa0_0 *v2, *v4, *v6, *v7;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_142400fa0_0 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_142400fa0_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_142400fa0(v6, v7);
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        do {
            sub_145832fc0(v4);
            v4 = (void *)v4 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
