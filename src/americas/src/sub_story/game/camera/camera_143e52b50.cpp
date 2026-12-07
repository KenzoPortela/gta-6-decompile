#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e52b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a52440.h"

struct class_14655c430 *sub_143e52b50(void)
{
    struct class_14655c430 *v1;

    v1 = (struct class_14655c430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c430 *)(v1))->ctor();
    }
    return v1;
}
