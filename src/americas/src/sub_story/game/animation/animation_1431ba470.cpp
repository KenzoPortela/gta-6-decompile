#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba470.h"
#include "americas/src/sub_story/game/peds/peds_142002aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145946740.h"

struct class_1463d70c0 *sub_1431ba470(void)
{
    struct class_1463d70c0 *v1;

    v1 = (struct class_1463d70c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d70c0 *)(v1))->ctor();
    }
    return v1;
}
