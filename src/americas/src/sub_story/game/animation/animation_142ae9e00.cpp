#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ae9e00.h"
#include "americas/src/sub_story/game/animation/animation_1416ab160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145bde2c0.h"

struct class_14632bb20 *sub_142ae9e00(void)
{
    struct class_14632bb20 *v1;

    v1 = (struct class_14632bb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(328, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14632bb20 *)(v1))->ctor();
    }
    return v1;
}
