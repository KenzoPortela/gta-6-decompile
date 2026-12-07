#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140a613d0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t sub_141fbba70(struct s_144ef3fe0_0 *a1, uint32_t a2)
{
    if (a2 == 2) {
        return sub_140d3ba90(a1);
    }
    if (a2 == 1) {
        if ((uint8_t)sub_144ef4040(a1) == 0) {
            if ((uint8_t)sub_144ef3fe0(a1) == 0) {
                return sub_140d3ba90(a1);
            }
        }
    }
    return sub_140a613d0(a1);
}
