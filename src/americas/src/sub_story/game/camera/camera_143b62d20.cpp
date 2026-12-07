#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62d20.h"
#include "americas/src/sub_story/game/renderer/renderer_142078ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652c970 *sub_143b62d20(void)
{
    struct class_14652c970 *v1;

    v1 = (struct class_14652c970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14652c970 *)(v1))->ctor();
    }
    return v1;
}
