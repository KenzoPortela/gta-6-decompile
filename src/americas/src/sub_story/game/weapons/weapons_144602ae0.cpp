#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144602ae0.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1459683d0.h"

struct class_146646640 *sub_144602ae0(void)
{
    struct class_146646640 *v1;

    v1 = (struct class_146646640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146646640 *)(v1))->ctor();
    }
    return v1;
}
