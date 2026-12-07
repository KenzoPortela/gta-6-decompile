#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b579e0.h"

struct class_1463e3b00 *sub_1432cc920(void)
{
    struct class_1463e3b00 *v1;

    v1 = (struct class_1463e3b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(592, 16);
    if (v1 != NULL) {
        ((struct class_1463e3b00 *)(v1))->ctor();
    }
    return v1;
}
