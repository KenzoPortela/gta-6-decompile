#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1411c5330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411c5330(void *a1, struct s_144f3ef00_1 *a2, uint32_t a3)
{
    uint32_t local_7c;
    uint8_t local_78[48];
    uint8_t local_48[48];

    sub_144f3ef00(local_78, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_7c = 0xffffffff;
    sub_140545750(local_78, local_48, a3, &local_7c);
    sub_141bea350(*(uint64_u *)sub_144f3f090(local_48), a1);
    return;
}
