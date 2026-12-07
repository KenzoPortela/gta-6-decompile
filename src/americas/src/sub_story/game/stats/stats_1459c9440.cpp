#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459c9440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/stats/stats_141cb2f90.h"
#include "americas/src/sub_story/game/stats/stats_141cb3070.h"
#include "americas/src/sub_story/game/physics/physics_141fcc8b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void class_146340650::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_1459c9440_32 *v1;

    v1 = (struct s_1459c9440_32 *)a2->f0x8_64;
    if (v1->f0x30_8 != 4) {
        return;
    }
    sub_141cb2f90(v1, this->f0x8_32);
    if (class_1462e6510__vf21((struct class_1462e6510 *)v1) == 0) {
        sub_140ae0b10(v1, 0); return;
    }
    sub_141cb3070(v1, this->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}
