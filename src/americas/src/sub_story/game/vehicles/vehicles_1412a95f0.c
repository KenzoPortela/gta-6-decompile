#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412a95f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"

void sub_1412a95f0(struct s_1412a95f0_0 *a1, uint32_t a2)
{
    if (a1->f0x2038_32 != a2) {
        a1->f0x2038_32 = a2;
        a1->f0x203c_32 = *(uint32_u *)&g_14aa31c3c;
    }
    return;
}
