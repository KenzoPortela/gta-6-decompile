#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144617a10.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641680 *sub_144617a10(void)
{
    struct class_146641680 *v1;

    v1 = (struct class_146641680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146641680 *)(v1))->ctor();
    }
    return v1;
}
