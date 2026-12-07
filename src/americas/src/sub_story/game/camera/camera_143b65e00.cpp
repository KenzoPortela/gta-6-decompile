#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b65e00.h"
#include "americas/src/sub_story/game/renderer/renderer_142078e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652c0c0 *sub_143b65e00(void)
{
    struct class_14652c0c0 *v1;

    v1 = (struct class_14652c0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14652c0c0 *)(v1))->ctor();
    }
    return v1;
}
