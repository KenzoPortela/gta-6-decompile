#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1429606b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/stats/stats_142960570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146305770 *sub_1429606b0(struct class_146305770 *a1, uint32_t a2)
{
    ((struct class_146305770 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
