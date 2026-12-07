#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141437620.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1443a61c0.h"

void sub_141437620(struct s_141437620_0 *a1, uint32_t a2)
{
    if (a1->f0xc_32 == a2) {
        return;
    }
    if (a2 <= 5 && ((uint32_t)49 >> (a2 & 0x1f)) & 1) {
        sub_1443a6340(a1);
    }
    a1->f0x88_32 = *(uint32_u *)&g_14aa31c34;
    a1->f0xc_32 = a2;
    return;
}
