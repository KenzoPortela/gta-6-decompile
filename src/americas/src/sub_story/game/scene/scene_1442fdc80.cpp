#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442fdc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599cfa0.h"

struct class_1465c9aa0 *sub_1442fdc80(void)
{
    struct class_1465c9aa0 *v1;

    v1 = (struct class_1465c9aa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9aa0 *)(v1))->ctor();
    }
    return v1;
}
