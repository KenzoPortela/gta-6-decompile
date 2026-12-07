#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798890.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a20d0.h"

struct class_14634a4f8 *sub_145798890(struct class_14634a4f8 *a1, uint32_t a2)
{
    ((struct class_14634a4f8 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}
