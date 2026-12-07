#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458d1a90.h"

struct class_14671a138 *sub_144619060(void)
{
    struct class_14671a138 *v1;

    v1 = (struct class_14671a138 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1056, 16);
    if (v1 != NULL) {
        ((struct class_14671a138 *)(v1))->ctor();
    }
    return v1;
}
