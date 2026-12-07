#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae200.h"

struct class_1463e1440 *sub_1432df710(void)
{
    struct class_1463e1440 *v1;

    v1 = (struct class_1463e1440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463e1440 *)(v1))->ctor();
    }
    return v1;
}
