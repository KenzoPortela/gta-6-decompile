#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144c10210(void *a1)
{
    struct s_144c10210_35 *v1;
    uint64_t v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            v3 = *(uint64_u *)a1;
            return v3 == 0 ? v3 : v2;
        }
    }
    return 0;
}
