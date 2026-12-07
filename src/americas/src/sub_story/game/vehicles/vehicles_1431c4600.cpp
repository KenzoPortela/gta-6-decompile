#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14597f8e0.h"

struct class_1463d5800 *sub_1431c4600(void)
{
    struct class_1463d5800 *v1;

    v1 = (struct class_1463d5800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463d5800 *)(v1))->ctor();
    }
    return v1;
}
