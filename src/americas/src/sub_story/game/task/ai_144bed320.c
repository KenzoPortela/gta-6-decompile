#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401416c0.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144bed320(struct s_144bed320_0 *a1, uint8_t a2)
{
    struct s_144bed320_33 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144bed320_33 *)sub_1403acc10(a1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1->f0x37c_32 = v1->f0x37c_32 | a2;
    }
    return;
}
