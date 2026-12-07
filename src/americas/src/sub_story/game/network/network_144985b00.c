#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985b00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a20.h"

void sub_144985b00(uint64_t a1, struct s_144985b00_1 *a2)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_1403c8a20(*(uint64_u *)v1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}
