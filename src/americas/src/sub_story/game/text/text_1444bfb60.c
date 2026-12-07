#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444bfb60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444f4950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bfb60(struct s_1444bfb60_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcbefb608075b7a5b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1444f4950(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
