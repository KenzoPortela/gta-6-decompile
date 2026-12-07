#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14180e2b0(struct s_14180e2b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1, v2;
    uint8_t local_50[30];

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)local_50 = 0x8000040;
    *(uint32_u *)&local_50[24] = a2;
    *(uint128_u *)&local_50[8] = v_zext16to64x2((uint32_t)insert128((uint128_t)v2, v1, 16, 16));
    *(uint8_t *)&local_50[28] = a3;
    *(uint8_t *)&local_50[29] = a4;
    sub_145271650(a1->f0x7d4_32, local_50);
    return;
}
