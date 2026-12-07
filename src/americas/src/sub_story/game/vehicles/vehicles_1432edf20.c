#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432edf20(struct s_140543fa0_0 *a1, struct s_1432edf20_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (a3 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1c = 0xffffffff;
        sub_140543fa0(a1, a2->f0x30_64, a2->f0x40_64, a3, &local_1c);
    }
    return;
}
