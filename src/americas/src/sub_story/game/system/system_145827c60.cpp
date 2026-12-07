#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827c60.h"
#include "americas/src/sub_story/game/animation/animation_1418d4100.h"
#include "americas/src/sub_story/game/animation/animation_141abc3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd960 *sub_145827c60(void)
{
    struct class_1465cd960 *v1;

    v1 = (struct class_1465cd960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd960 *)(v1))->ctor();
    }
    return v1;
}
