#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eb70.h"

struct class_1463e2c00 *sub_1432d5f00(void)
{
    struct class_1463e2c00 *v1;

    v1 = (struct class_1463e2c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1463e2c00 *)(v1))->ctor();
    }
    return v1;
}
