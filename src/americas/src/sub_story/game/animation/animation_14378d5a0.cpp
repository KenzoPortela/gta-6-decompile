#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378d5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b976d0.h"

struct class_14650eb60 *sub_14378d5a0(void)
{
    struct class_14650eb60 *v1;

    v1 = (struct class_14650eb60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14650eb60 *)(v1))->ctor();
    }
    return v1;
}
