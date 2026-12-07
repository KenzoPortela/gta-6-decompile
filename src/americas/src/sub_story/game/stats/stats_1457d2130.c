#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"

void sub_1457d2130(struct s_1457d2130_0 *a1, struct s_1457d2130_1 *a2, struct s_1457d2130_2 *a3, struct s_1457d2130_3 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (((a3 == NULL) | (a4 == NULL)) != 0) {
        return;
    }
    v1 = a1->f0x108_64;
    if ((a3->f0x30_8 & 1) == 0 && (a1->f0x180_8 & 2) == 0) {
        sub_14378aff0(a1, v1, a3);
    }
    a2->f0x80_64 = v1;
    v2 = a4->f0xa8_32;
    if (v2 != 0x1ffff && (a3->f0x30_8 & 4) == 0) {
        a2->f0x68_32 = v2;
    }
    return;
}
