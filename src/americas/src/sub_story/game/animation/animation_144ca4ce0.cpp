#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ca4ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b26dc0.h"

struct class_14671e170 *sub_144ca4ce0(void)
{
    struct class_14671e170 *v1;

    v1 = (struct class_14671e170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14671e170 *)(v1))->ctor();
    }
    return v1;
}
