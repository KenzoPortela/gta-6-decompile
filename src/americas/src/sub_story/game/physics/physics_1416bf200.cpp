#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bf200.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_1416bf230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463100a0 *sub_1416bf200(void)
{
    struct class_1463100a0 *v1;

    v1 = (struct class_1463100a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(488, 8);
    if (v1 != NULL) {
        ((struct class_1463100a0 *)(v1))->ctor();
    }
    return v1;
}
