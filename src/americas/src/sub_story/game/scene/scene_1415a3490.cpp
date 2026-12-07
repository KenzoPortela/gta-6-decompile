#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a3490.h"
#include "americas/src/sub_story/game/scene/scene_1415a34c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3b90 *sub_1415a3490(void)
{
    struct class_1463a3b90 *v1;

    v1 = (struct class_1463a3b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3b90 *)(v1))->ctor();
    }
    return v1;
}
