#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8330.h"
#include "americas/src/sub_story/game/audio/audio_14181d2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a542c0.h"

struct class_1463e4480 *sub_1432c8330(void)
{
    struct class_1463e4480 *v1;

    v1 = (struct class_1463e4480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_1463e4480 *)(v1))->ctor();
    }
    return v1;
}
