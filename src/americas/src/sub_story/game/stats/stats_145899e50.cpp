#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145899e50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/scene/scene_141ba9d40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct s_145899e50_16 *sub_145899e50(struct s_145899e50_0 *a1)
{
    struct s_145899e50_16 *v1;

    v1 = (struct s_145899e50_16 *)sub_141ba9d40();
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x0_64 = (uint64_t)&g_1461877c0;
        v1->f0x28_64 = a1->f0x28_64;
        v1->f0x30_32 = a1->f0x30_32;
        v1->f0x10_32 = 0x9c19b90;
        v1->f0x0_64 = (uint64_t)&g_146187750;
    }
    return v1;
}
