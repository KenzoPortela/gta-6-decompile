#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fc3b00.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324a90 *sub_141fc3b00(void)
{
    struct class_146324a90 *v1;

    v1 = (struct class_146324a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146324a90 *)(v1))->ctor();
    }
    return v1;
}
