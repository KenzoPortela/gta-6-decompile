#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b65e40.h"
#include "americas/src/sub_story/game/renderer/renderer_142078d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652b850 *sub_143b65e40(void)
{
    struct class_14652b850 *v1;

    v1 = (struct class_14652b850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14652b850 *)(v1))->ctor();
    }
    return v1;
}
