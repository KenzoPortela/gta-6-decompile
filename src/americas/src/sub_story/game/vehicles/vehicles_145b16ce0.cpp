#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b16ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666fd30 *sub_145b16ce0(void)
{
    struct class_14666fd30 *v1;

    v1 = (struct class_14666fd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_14666fd30 *)(v1))->ctor();
    }
    return v1;
}
