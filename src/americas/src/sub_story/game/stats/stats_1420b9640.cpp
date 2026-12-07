#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b9640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void class_1465b7d70::sub_1420b9640(struct s_1400016d0_33 *a2)
{
    struct s_1420b9640_32 *v1;

    this->f0xed_8 = 0;
    if (a2 == NULL || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if (this->f0xd5_8 == 1) {
        this->f0xd5_16 = 256;
        this->f0xa8_32 = 0xffffffff;
    } else {
        v1 = (struct s_1420b9640_32 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
        if (v1 != NULL && (v1->f0x51f_8 & 1) != 0) {
            this->f0xd6_8 = 1;
            this->f0xa4_32 = 2;
            this->f0xed_8 = 1;
        }
    }
    return;
}
