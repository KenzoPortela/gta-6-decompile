#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f1de60.h"
#include "americas/src/sub_story/game/scene/scene_141fe7220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398540 *sub_142f1de60(void)
{
    struct class_146398540 *v1;

    v1 = (struct class_146398540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146398540 *)(v1))->ctor();
    }
    return v1;
}
