#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7e560.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7e5f0.h"

void sub_144e7e560(struct s_144e7e560_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;

    if ((uint8_t)sub_144e7e5e0(a1->f0x88_8) == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_144e7e5f0(*(uint64_u *)(v3 + v5), 0, 0);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_144e7b8c0(a1, 1, 0);
    sub_144d9dab0(v1); return;
}

int8_t sub_144e7e5e0(uint8_t a1)
{
    return sub_144e07ba0(a1, 1);
}
