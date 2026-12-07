#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446007d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab0200.h"

struct class_1466474e0 *sub_1446007d0(void)
{
    struct class_1466474e0 *v1;

    v1 = (struct class_1466474e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1466474e0 *)(v1))->ctor();
    }
    return v1;
}
