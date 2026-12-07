#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143791ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b59980.h"

struct class_14650db70 *sub_143791ac0(void)
{
    struct class_14650db70 *v1;

    v1 = (struct class_14650db70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14650db70 *)(v1))->ctor();
    }
    return v1;
}
