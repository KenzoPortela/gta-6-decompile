#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143792c60.h"
#include "americas/src/sub_story/game/animation/animation_140527ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b57340.h"

struct class_14650d800 *sub_143792c60(void)
{
    struct class_14650d800 *v1;

    v1 = (struct class_14650d800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14650d800 *)(v1))->ctor();
    }
    return v1;
}
