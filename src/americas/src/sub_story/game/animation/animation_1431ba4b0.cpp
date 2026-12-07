#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba4b0.h"
#include "americas/src/sub_story/game/peds/peds_142002ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14594ea10.h"

struct class_1463d70a0 *sub_1431ba4b0(void)
{
    struct class_1463d70a0 *v1;

    v1 = (struct class_1463d70a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d70a0 *)(v1))->ctor();
    }
    return v1;
}
