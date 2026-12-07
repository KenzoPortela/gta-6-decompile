#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ce6080.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"

uint64_t sub_142ce6080(struct s_142ce6080_0 *a1)
{
    uint8_t local_118[88];

    sub_140d92eb0(local_118, 5, 6);
    *(uint8_t *)&local_118[87] = a1->f0x8_8;
    return sub_140d93a80(a1->f0x0_64, local_118);
}
