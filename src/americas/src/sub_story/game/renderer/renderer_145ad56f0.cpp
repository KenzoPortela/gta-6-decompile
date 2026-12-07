#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad56f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/audio/audio_141d2f000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463becf0 *sub_145ad56f0(void)
{
    struct class_1463becf0 *v1;

    v1 = (struct class_1463becf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463becf0 *)(v1))->ctor();
    }
    return v1;
}
