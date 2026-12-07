#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2de0.h"
#include "americas/src/sub_story/game/audio/audio_1433b75c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe4f0 *sub_145d55640(void)
{
    struct class_1463fe4f0 *v1;

    v1 = (struct class_1463fe4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463fe4f0;
    }
    return v1;
}
