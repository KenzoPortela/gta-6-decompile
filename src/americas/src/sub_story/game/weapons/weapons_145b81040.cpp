#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b81040.h"
#include "americas/src/sub_story/game/weapons/weapons_141d941e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398d40 *sub_145b81040(void)
{
    struct class_146398d40 *v1;

    v1 = (struct class_146398d40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146398d40 *)(v1))->ctor();
    }
    return v1;
}
