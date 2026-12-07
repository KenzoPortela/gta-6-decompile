#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d330.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146344f90 *sub_145a9d330(void)
{
    struct class_146344f90 *v1;

    v1 = (struct class_146344f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1888, 16);
    if (v1 != NULL) {
        ((struct class_146344f90 *)(v1))->ctor();
    }
    return v1;
}
