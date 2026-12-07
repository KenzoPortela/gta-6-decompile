#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459d34b0.h"

struct class_146384ca8 *sub_142e0d800(void)
{
    struct class_146384ca8 *v1;

    v1 = (struct class_146384ca8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146384ca8 *)(v1))->ctor();
    }
    return v1;
}
