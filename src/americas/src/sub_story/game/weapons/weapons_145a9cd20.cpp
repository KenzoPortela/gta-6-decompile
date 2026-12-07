#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9cd20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146417b50 *sub_145a9cd20(void)
{
    struct class_146417b50 *v1;

    v1 = (struct class_146417b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(896, 16);
    if (v1 != NULL) {
        ((struct class_146417b50 *)(v1))->ctor();
    }
    return v1;
}
