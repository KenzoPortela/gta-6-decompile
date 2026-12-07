#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e85c70.h"
#include "americas/src/sub_story/game/audio/audio_1421305a0.h"
#include "americas/src/sub_story/game/stats/stats_14494a630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1e90 *sub_145e85c70(void)
{
    struct class_1466a1e90 *v1;

    v1 = (struct class_1466a1e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 1;
        v1->vt = (void *)&g_1466a1e90;
    }
    return v1;
}
