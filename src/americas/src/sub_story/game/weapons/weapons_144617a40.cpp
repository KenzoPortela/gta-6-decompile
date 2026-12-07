#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144617a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ee10.h"

struct class_146641660 *sub_144617a40(void)
{
    struct class_146641660 *v1;

    v1 = (struct class_146641660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641660 *)(v1))->ctor();
    }
    return v1;
}
