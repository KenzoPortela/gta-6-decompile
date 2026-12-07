#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a024c0.h"

struct class_146644c00 *sub_144607a50(void)
{
    struct class_146644c00 *v1;

    v1 = (struct class_146644c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146644c00 *)(v1))->ctor();
    }
    return v1;
}
