#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364fa20.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3980.h"

struct class_14647bf10 *sub_14364fa20(void)
{
    struct class_14647bf10 *v1;

    v1 = (struct class_14647bf10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647bf10 *)(v1))->ctor();
    }
    return v1;
}
