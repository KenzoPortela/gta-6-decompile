#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb0ac0.h"
#include "americas/src/sub_story/game/animation/animation_141db8060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651ebb0 *sub_145bb0ac0(void)
{
    struct class_14651ebb0 *v1;

    v1 = (struct class_14651ebb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 8);
    if (v1 != NULL) {
        ((struct class_14651ebb0 *)(v1))->ctor();
    }
    return v1;
}
