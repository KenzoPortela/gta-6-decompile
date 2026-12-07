#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6730.h"

struct class_146641e18 *sub_144615860(void)
{
    struct class_146641e18 *v1;

    v1 = (struct class_146641e18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_146641e18 *)(v1))->ctor();
    }
    return v1;
}
