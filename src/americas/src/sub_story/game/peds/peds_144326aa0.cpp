#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144326aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1459300e0.h"

struct class_1465c52f0 *sub_144326aa0(void)
{
    struct class_1465c52f0 *v1;

    v1 = (struct class_1465c52f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c52f0 *)(v1))->ctor();
    }
    return v1;
}
