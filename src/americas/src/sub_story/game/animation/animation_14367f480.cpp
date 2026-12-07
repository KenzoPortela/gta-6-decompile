#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367f480.h"
#include "americas/src/sub_story/game/animation/animation_14367ea30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485180 *sub_14367f480(void)
{
    struct class_146485180 *v1;

    v1 = (struct class_146485180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146485180 *)(v1))->ctor();
    }
    return v1;
}
