#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a67060.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/audio/audio_141cfa8e0.h"
#include "americas/src/sub_story/game/audio/audio_141cfaa20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145a67060(struct s_145a67060_0 *a1)
{
    uint32_t v1, v2;

    sub_141cfaa20(a1);
    sub_145271bd0(&g_149ce1020, 0x519b71b1);
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            sub_141cfa8e0(&g_149ce0ff0);
            sub_141cfa8e0(&g_149ce1000);
            sub_141cfa8e0(&g_149ce1010);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x8_32);
    }
    return;
}
