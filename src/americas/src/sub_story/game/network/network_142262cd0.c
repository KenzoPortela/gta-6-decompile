#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142262cd0(struct s_14131d270_0 *a1)
{
    struct s_142262cd0_35 *v1;
    uint32_t v2;
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    local_c = v2;
    sub_14131d270(a1, &local_c);
    return;
}
