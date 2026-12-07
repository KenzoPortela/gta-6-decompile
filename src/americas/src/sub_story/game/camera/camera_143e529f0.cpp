#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e529f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a99100.h"

struct class_14655c460 *sub_143e529f0(void)
{
    struct class_14655c460 *v1;

    v1 = (struct class_14655c460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c460 *)(v1))->ctor();
    }
    return v1;
}
