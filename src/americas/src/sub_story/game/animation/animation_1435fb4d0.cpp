#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fb4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435fac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472a60 *sub_1435fb4d0(void)
{
    struct class_146472a60 *v1;

    v1 = (struct class_146472a60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472a60 *)(v1))->ctor();
    }
    return v1;
}
