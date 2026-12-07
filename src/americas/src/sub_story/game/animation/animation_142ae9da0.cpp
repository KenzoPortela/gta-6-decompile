#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ae9da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145bde180.h"

struct class_14632bb50 *sub_142ae9da0(void)
{
    struct class_14632bb50 *v1;

    v1 = (struct class_14632bb50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14632bb50 *)(v1))->ctor();
    }
    return v1;
}
