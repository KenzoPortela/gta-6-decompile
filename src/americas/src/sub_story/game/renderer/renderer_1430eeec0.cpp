#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eeec0.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ccb30 *sub_1430eeec0(void)
{
    struct class_1463ccb30 *v1;

    v1 = (struct class_1463ccb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1463ccb30 *)(v1))->ctor();
    }
    return v1;
}
