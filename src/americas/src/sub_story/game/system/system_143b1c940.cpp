#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1c940.h"
#include "americas/src/sub_story/game/scene/scene_1415a37d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465298b0 *sub_143b1c940(void)
{
    struct class_1465298b0 *v1;

    v1 = (struct class_1465298b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465298b0 *)(v1))->ctor();
    }
    return v1;
}
