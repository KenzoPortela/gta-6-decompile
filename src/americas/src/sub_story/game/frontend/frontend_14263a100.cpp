#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/EntryCost.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14263a100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_a8[120];

    v1 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d1868)));
    ((struct class_146203f20 *)((struct class_146203f20 *)local_a8))->ctor(a1, a2, 0xa7bce98f, 0, a3, v1, 0, a4, 0);
    sub_141894c10(local_a8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d1868)));
    return;
}
