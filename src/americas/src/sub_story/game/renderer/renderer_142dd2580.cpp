#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a410.h"

struct class_146380060 *sub_142dd2580(void)
{
    struct class_146380060 *v1;

    v1 = (struct class_146380060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146380060 *)(v1))->ctor();
    }
    return v1;
}
