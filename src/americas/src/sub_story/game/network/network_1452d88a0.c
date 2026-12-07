#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d88a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/stats/stats_1404e5b90.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void sub_1452d88a0(struct s_1404e5b90_0 *a1, struct s_145051b60_1 *a2, uint32_t a3, struct s_1401de890_0 *a4, uint32_t a5, uint16_t a6)
{
    uint16_t v1;
    uint32_t v2;
    uint32_t local_2c;

    v1 = a6;
    v2 = a5;
    sub_145051b60(&local_2c, a2, a3);
    sub_1404e5b90(a1, local_2c, a4, v2, v1);
    return;
}
