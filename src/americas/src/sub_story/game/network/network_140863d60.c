#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t sub_140863d60(struct s_140863d60_0 *a1)
{
    struct s_140863d60_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140863d60_32 *)sub_144f855e0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x1e0_8 == 7;
        }
    }
    return 0;
}
