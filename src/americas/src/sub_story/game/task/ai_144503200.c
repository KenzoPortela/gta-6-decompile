#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144503200.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_1445159e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144503200(struct s_144503200_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7a98578d6b1a671;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_1445159e0(*(uint8_t *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
