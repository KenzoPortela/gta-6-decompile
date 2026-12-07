#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360e980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145973790.h"

struct class_146477d20 *sub_14360e980(void)
{
    struct class_146477d20 *v1;

    v1 = (struct class_146477d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146477d20 *)(v1))->ctor();
    }
    return v1;
}
