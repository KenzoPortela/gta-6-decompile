#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441cd690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441cd690(struct s_1441cd690_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    v2 = a1->f0x0_64 != 0;
    a1->f0x10_32 = v1 - 1;
    if (((v1 == 1) & v2) == 1) {
        v3 = a1->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v3;
        a1->f0x8_64 = 0;
    }
    return;
}
