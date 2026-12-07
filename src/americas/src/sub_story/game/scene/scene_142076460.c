#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142076460.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140467390.h"
#include "americas/src/sub_story/game/audio/audio_14087a570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142076460(void)
{
    uint64_t rbx;
    uint32_t v1, v2;

    sub_140004b40(&g_149251430);
    v1 = *(uint32_u *)&g_149251414;
    sub_144d9dab0(&g_149251430);
    if (v1 != 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_140004b40(&g_149251450);
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_149251424 != 0);
        sub_144d9dab0(&g_149251450);
    }
    return v2;
}
