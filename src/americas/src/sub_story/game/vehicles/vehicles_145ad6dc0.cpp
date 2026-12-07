#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640c770 *sub_145ad6dc0(void)
{
    struct class_14640c770 *v1;

    v1 = (struct class_14640c770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14640c770 *)(v1))->ctor();
    }
    return v1;
}
