#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420847d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420847d0(struct s_1402a6520_1 *a1, struct s_1420847d0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1420847d0_33 *v1;
    uint8_t v2;
    struct s_144ef3fe0_0 *v3;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL || a3 == 0) {
        return;
    }
    v1 = (struct s_1420847d0_33 *)sub_144fc0920(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (struct s_144ef3fe0_0 *)sub_144fc0990(v1->f0x24_32, v1->f0x28_64, (uint8_t)(a4 == 0 ? (uint32_t)v2 : (uint32_t)(v2 | 0x40)));
    if (v3 != NULL) {
        sub_1402a6520(v3, a1, 2); return;
    }
    return;
}
