#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca27f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a5e9d0.h"

struct class_146719e98 *sub_144ca27f0(void)
{
    struct class_146719e98 *v1;

    v1 = (struct class_146719e98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146719e98 *)(v1))->ctor();
    }
    return v1;
}
