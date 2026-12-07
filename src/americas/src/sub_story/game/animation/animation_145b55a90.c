#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b55a90(struct s_145b55a90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a3 * a2;
    v2 = sub_144fac3c0(sub_144fc99c0(0, 5), v1, 64);
    a1->f0x18_64 = 0;
    sub_141d6f320(a1, v2, a2, a3); return;
}
