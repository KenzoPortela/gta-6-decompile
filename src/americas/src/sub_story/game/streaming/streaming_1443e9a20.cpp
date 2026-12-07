#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e9a20.h"
#include "americas/src/sub_story/game/physics/physics_140653b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a123c0.h"

struct class_1465ff260 *sub_1443e9a20(void)
{
    struct class_1465ff260 *v1;

    v1 = (struct class_1465ff260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465ff260 *)(v1))->ctor();
    }
    return v1;
}
