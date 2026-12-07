#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144502bd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144515ce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144502bd0(struct s_144502bd0_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x81cf99ffbb51fffd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144515ce0(__noarg);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
