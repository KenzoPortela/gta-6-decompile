#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457175c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_142d542d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/control/control_145717610.h"

void sub_1457175c0(struct s_1457175c0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 8 || a2 - 2 < 2) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_14506c670(a1->f0x20_64, v1) == 0) {
            if ((uint8_t)sub_145717610(v1) == 0) {
                return;
            }
        }
        sub_142d542d0(a1); return;
    }
    return;
}
