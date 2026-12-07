#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4110.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1adf0.h"

struct class_1463df710 *sub_1432e4110(void)
{
    struct class_1463df710 *v1;

    v1 = (struct class_1463df710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (v1 != NULL) {
        ((struct class_1463df710 *)(v1))->ctor();
    }
    return v1;
}
