#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a829a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"

void sub_140a829a0(void)
{
    struct s_140a829a0_32 *v1;

    if ((uint8_t)sub_1451b40d0() != 0) {
        v1 = *(ptr_u *)&g_14ab760c8;
        if (v1 != NULL) {
            v1->f0x98_8 = v1->f0x98_8 | 0x40;
            VCALL(v1, 52)(v1); return;
        }
    }
    return;
}
