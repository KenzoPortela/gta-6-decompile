#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f4870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/control/control_141611f10.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1420f4870(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct class_146625c60 *v2;
    struct s_14186a560_0 *v3;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_146625c60 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625c60;
    v3 = *(ptr_u *)&g_14a9b3e18;
    v2->f0x8_32 = a2;
    sub_14186a560(v3, v1, v2); return;
}
