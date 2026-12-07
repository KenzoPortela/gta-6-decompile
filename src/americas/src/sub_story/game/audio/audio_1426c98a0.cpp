#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c98a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_1426b9110.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t class_146268fb0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        v1 = 332;
    } else {
        v2 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v1 = v2 > 7 ? v2 : 1;
    }
    return v1;
}
