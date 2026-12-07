#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141d106a0(uint32_t a1, uint8_t a2)
{
    struct s_141d106a0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(&g_1498ada58);
    v1 = (struct s_141d106a0_32 *)sub_143da13e0(a1);
    v2 = *(uint32_u *)&g_1498ada7c;
    if ((uint64_t)v1 == v2 * 9 + v2 * 18 + v2 + *(uint64_u *)&g_1498ada80) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f18, 4, __noarg, 687, 0x7b1d8ab2, 3, a1);
        sub_1457d1ec0(&g_146c31f18, 1, 687, 0x42979237);
    } else {
        v1->f0x18_8 = a2;
        v3 = (uint32_t)sub_144e4ba80();
        v1->f0x10_32 = v3;
        v1->f0x14_32 = v3 - v1->f0xc_32;
        v1->f0x19_8 = 0;
    }
    return sub_144d9dab0(&g_1498ada58);
}
