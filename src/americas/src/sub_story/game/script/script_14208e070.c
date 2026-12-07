#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14208e070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14208e070(void)
{
    struct s_14208e070_35 *v1;
    uint32_t v2;
    uint32_t local_4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    local_4 = v2;
    sub_1418e8a00(&local_4);
    return;
}
