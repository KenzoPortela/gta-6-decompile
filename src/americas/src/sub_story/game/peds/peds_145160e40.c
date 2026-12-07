#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145160e40.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"

void sub_145160e40(uint64_t a1, struct s_140293e20_0 *a2, uint32_t a3)
{
    if ((uint8_t)sub_144da1540(a1) == 0) {
        sub_140293e90(a2, a3, sub_144da14a0(a1)); return;
    }
    sub_140293e20(a2, a3, sub_144da1510(a1)); return;
}
