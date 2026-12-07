#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14213fb50.h"
#include "americas/src/sub_story/game/physics/physics_1413bd160.h"
#include "americas/src/sub_story/game/physics/physics_1413bd1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e1458 *sub_14213fb50(void)
{
    struct class_1466e1458 *v1;

    v1 = (struct class_1466e1458 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1466e1458 *)(v1))->ctor();
    }
    return v1;
}
