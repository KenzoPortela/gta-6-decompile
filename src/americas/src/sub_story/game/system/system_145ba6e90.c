#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba6e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/system/system_140c8e0f0.h"
#include "americas/src/sub_story/game/scene/scene_141daddc0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/system/system_1451ee620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ba6e90(struct s_145ba6e90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint8_t)sub_140698270(a1) == 0) {
        return;
    }
    v1 = a1->f0x3950_16;
    if ((int32_t)(v1 < 460 ? (uint32_t)v1 : 460) <= (int32_t)a2) {
        return;
    }
    a1->f0x399d_8 = 1;
    v2 = *(uint8_t *)&g_146c6fa55;
    if (v2 == 1) {
        sub_1451ee620(0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = __clobbered_rdx;
    } else {
        v3 = a2;
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    sub_144da28d0(1);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140c8e0f0(a1, (v3 & 0xffffffffffffff00) | 1, (uint32_t)a2, a3, 0, local_68, local_48);
    sub_141daddc0(a1);
    if ((v4 & 1) != 0) {
        sub_144fab4b0(1);
    }
    if (v2 != 0) {
        sub_1451ee620(1);
    }
    a1->f0x399d_8 = 0;
    return;
}
