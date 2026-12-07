#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14460dd00.h"
#include "americas/src/sub_story/game/vfx/vfx_1421043b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a0ac50.h"

struct class_1466435b0 *sub_14460dd00(void)
{
    struct class_1466435b0 *v1;

    v1 = (struct class_1466435b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466435b0 *)(v1))->ctor();
    }
    return v1;
}
