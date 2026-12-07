#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1470.h"
#include "americas/src/sub_story/game/weapons/weapons_141d142c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e0c40 *sub_1432e1470(void)
{
    struct class_1463e0c40 *v1;

    v1 = (struct class_1463e0c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1463e0c40 *)(v1))->ctor();
    }
    return v1;
}
