#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9c410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418283a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_146277990::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1;

    if (this->f0x130_8 == 1) {
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            return 194;
        }
    }
    v1 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    return v1 > 7 ? v1 : 1;
}
