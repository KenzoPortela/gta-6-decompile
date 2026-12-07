#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14364f9a0.h"
#include "americas/src/sub_story/game/camera/camera_14203d9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1459738b0.h"

struct class_14647bf90 *sub_14364f9a0(void)
{
    struct class_14647bf90 *v1;

    v1 = (struct class_14647bf90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647bf90 *)(v1))->ctor();
    }
    return v1;
}
