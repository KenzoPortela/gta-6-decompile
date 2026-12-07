#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d70e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_14579c140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146484608 *sub_145d70e20(void)
{
    struct class_146484608 *v1;

    v1 = (struct class_146484608 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146484608;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
