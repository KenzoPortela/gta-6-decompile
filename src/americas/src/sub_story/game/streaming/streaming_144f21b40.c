#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f21b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144f21b40(uint32_t a1)
{
    uint32_t v1, v2;

    sub_140004b40(&g_1471bfad8);
    if (a1 >= 0x200000) {
        v1 = a1 & 0x1fffff;
        v2 = a1 >> 21;
        do {
            sub_1400931e0(v1, 1);
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sub_144d9dab0(&g_1471bfad8); return;
}
