#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_1456172b0.h"

uint64_t sub_145615060(struct s_145615060_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        sub_1455dcbb0();
    }
    sub_1456172b0((void *)a1 + 24, (void *)a1 + 24, *(uint64_u *)(a1->f0x18_64 + 8));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
}
