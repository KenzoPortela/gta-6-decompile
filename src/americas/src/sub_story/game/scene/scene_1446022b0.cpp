#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1446022b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144235990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b4e990.h"

struct class_146646960 *sub_1446022b0(void)
{
    struct class_146646960 *v1;

    v1 = (struct class_146646960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_146646960 *)(v1))->ctor();
    }
    return v1;
}
