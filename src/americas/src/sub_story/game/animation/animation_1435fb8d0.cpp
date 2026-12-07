#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fb8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

struct class_146472a00 *sub_1435fb8d0(void)
{
    struct class_146472a00 *v1;

    v1 = (struct class_146472a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472a00 *)(v1))->ctor_2();
    }
    return v1;
}
