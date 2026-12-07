#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430138d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"

void sub_1430138d0(uint32_t a1)
{
    if (a1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_147f028e4 != a1) {
        if (*(uint32_u *)&g_147f028f0 > a1 << 1) {
            *(uint32_u *)&g_147f028ec = (uint32_t)sub_1405f2ef0();
        }
        *(uint32_u *)&g_147f028e4 = a1;
    }
    return;
}
