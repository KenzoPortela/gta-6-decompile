#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478ad60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_141a41500.h"
#include "americas/src/sub_story/game/system/system_1428c4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14478ad60(uint64_t a1, struct s_14478ad60_1 *a2)
{
    struct s_1428c4de0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_141a41500((void *)a2 + 16);
    v1 = (struct s_1428c4de0_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        do {
            sub_1428c4de0(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1428c4de0_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
