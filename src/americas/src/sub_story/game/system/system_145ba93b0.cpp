#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba93b0.h"
#include "americas/src/sub_story/game/animation/animation_141db2630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146342f60 *sub_145ba93b0(void)
{
    struct class_146342f60 *v1;

    v1 = (struct class_146342f60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146342f60 *)(v1))->ctor();
    }
    return v1;
}
