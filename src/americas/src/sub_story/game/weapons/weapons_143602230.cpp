#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143602230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b550.h"

struct class_146478940 *sub_143602230(void)
{
    struct class_146478940 *v1;

    v1 = (struct class_146478940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146478940 *)(v1))->ctor();
    }
    return v1;
}
