#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e52f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47060.h"

struct class_14655c3b0 *sub_143e52f50(void)
{
    struct class_14655c3b0 *v1;

    v1 = (struct class_14655c3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14655c3b0 *)(v1))->ctor();
    }
    return v1;
}
