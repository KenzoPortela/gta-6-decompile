#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143795e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b573d0.h"

struct class_14650cb80 *sub_143795e20(void)
{
    struct class_14650cb80 *v1;

    v1 = (struct class_14650cb80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14650cb80 *)(v1))->ctor();
    }
    return v1;
}
