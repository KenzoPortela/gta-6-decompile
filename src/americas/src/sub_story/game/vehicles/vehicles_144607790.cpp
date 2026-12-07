#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144607790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459b75a0.h"

struct class_146644cc0 *sub_144607790(void)
{
    struct class_146644cc0 *v1;

    v1 = (struct class_146644cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146644cc0 *)(v1))->ctor();
    }
    return v1;
}
