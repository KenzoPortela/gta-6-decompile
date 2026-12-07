#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144503840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144515670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144503840(struct s_144503840_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd91f18c8268dcf73;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144515670();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
