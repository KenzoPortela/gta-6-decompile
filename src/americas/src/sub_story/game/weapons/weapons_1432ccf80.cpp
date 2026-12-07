#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccf80.h"
#include "americas/src/sub_story/game/weapons/weapons_141a18210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1459c2a10.h"

struct class_1463e3a60 *sub_1432ccf80(void)
{
    struct class_1463e3a60 *v1;

    v1 = (struct class_1463e3a60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e3a60 *)(v1))->ctor();
    }
    return v1;
}
