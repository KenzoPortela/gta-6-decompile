#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c5470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443c5470(void)
{
    struct s_1443c5470_33 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1443c5470_34 *v4;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = 256;
    do {
        if (v2 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v2 = v4->f0x8_8;
        }
        v3 = v3 - 8;
    } while (v3 != 0);
    return;
}
