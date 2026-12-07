#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc1e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14621c800 *sub_145cc1e80(void)
{
    struct class_14621c800 *v1;

    v1 = (struct class_14621c800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14621c800 *)(v1))->ctor();
    }
    return v1;
}
