#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e7500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/control/control_141a1fee0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_1464a5a50::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436e7500_32 *v1;

    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
    v1 = (struct s_1436e7500_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v1 = (struct s_1436e7500_32 *)sub_144db7b80(v1->f0x9c_32);
        if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 23) & 4) != 0) {
            this->f0xee0_8 = 1;
        }
    }
    return (uint64_t)v1;
}
