#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7df0.h"
#include "americas/src/sub_story/game/control/control_141ac68e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a176c0.h"

struct class_1463e45a0 *sub_1432c7df0(void)
{
    struct class_1463e45a0 *v1;

    v1 = (struct class_1463e45a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463e45a0 *)(v1))->ctor();
    }
    return v1;
}
