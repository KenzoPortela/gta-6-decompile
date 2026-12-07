#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d322e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640b500 *sub_145ad6d00(void)
{
    struct class_14640b500 *v1;

    v1 = (struct class_14640b500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14640b500 *)(v1))->ctor();
    }
    return v1;
}
