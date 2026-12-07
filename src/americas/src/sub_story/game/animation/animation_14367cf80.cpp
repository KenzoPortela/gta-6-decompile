#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367cf80.h"
#include "americas/src/sub_story/game/animation/animation_14367c510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485540 *sub_14367cf80(void)
{
    struct class_146485540 *v1;

    v1 = (struct class_146485540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146485540 *)(v1))->ctor();
    }
    return v1;
}
