#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088fa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14088fa20(struct s_1455b9fd0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint8_t local_50[24];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint8_t *)v1;
    *(uint64_u *)&local_50[16] = a3;
    *(ptr_u *)&local_50[8] = a4;
    *(uint32_u *)local_50 = a2;
    *(uint8_t *)&local_50[4] = (v3 << 3) | 2;
    *(uint8_t *)&local_50[5] = v4;
    sub_1455b9fd0(a1, local_50);
    return;
}
