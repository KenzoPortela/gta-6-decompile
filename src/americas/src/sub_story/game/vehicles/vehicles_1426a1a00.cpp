#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426a1a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582dd00.h"

struct class_146221a70 *sub_1426a1a00(void)
{
    struct class_146221a70 *v1;

    v1 = (struct class_146221a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146221a70 *)(v1))->ctor();
    }
    return v1;
}
