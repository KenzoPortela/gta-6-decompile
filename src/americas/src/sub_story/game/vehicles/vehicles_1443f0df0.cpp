#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443f0df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef97c0.h"
#include "americas/src/sub_story/game/audio/audio_141cf1170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe940 *sub_1443f0df0(void)
{
    struct class_1465fe940 *v1;

    v1 = (struct class_1465fe940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fe940 *)(v1))->ctor();
    }
    return v1;
}
