#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e92910.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"

void sub_144e92910(struct s_144e92910_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = v2;
        v6 = v4 + (v5 << 3);
        if ((uint8_t)sub_144e92980(*(uint32_u *)v6, 0) == 0) goto continue_b3;
        v7 = v3 - 1;
        if (v7 != v2) {
            *(uint64_u *)v6 = *(uint64_u *)(v4 + ((uint64_t)v7 << 3));
            v5 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v5;
        v2 = v2 - 1;
        v3 = v5;
    continue_b3:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v3);
    return;
}
