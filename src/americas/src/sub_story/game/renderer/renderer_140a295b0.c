#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144f23980.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a295b0(struct s_140a295b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2 == -1 ? *(uint32_u *)&g_149c3a8f4 : a2;
    a1->f0xa_8 = 0;
    sub_144f23a90(v1 * 0x3008 + *(uint64_u *)&g_149c37870, a1);
    v2 = atomic_add32((uint64_t)&g_149c3a900, 1);
    if (v2 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_144f23ad0(); return;
    }
    sub_144fab4b0(1);
    sub_144f23ad0();
    sub_144da28d0(1); return;
}
