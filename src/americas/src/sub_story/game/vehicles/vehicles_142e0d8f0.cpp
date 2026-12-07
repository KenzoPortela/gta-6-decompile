#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3e1c0.h"

struct class_146384c98 *sub_142e0d8f0(void)
{
    struct class_146384c98 *v1;

    v1 = (struct class_146384c98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146384c98 *)(v1))->ctor();
    }
    return v1;
}
