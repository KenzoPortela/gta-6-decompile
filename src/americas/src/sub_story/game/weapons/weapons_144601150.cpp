#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144601150.h"
#include "americas/src/sub_story/game/weapons/weapons_1442460e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a5e5a0.h"

struct class_146647140 *sub_144601150(void)
{
    struct class_146647140 *v1;

    v1 = (struct class_146647140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_146647140 *)(v1))->ctor();
    }
    return v1;
}
