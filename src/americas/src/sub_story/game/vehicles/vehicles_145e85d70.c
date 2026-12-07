#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e85d70.h"
#include "americas/src/sub_story/game/audio/audio_14494e350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1b30 *sub_145e85d70(void)
{
    struct class_1466a1b30 *v1;

    v1 = (struct class_1466a1b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 1;
        v1->vt = (void *)&g_1466a1b30;
    }
    return v1;
}
