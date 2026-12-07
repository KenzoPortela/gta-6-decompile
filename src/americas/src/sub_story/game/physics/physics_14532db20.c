#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14532db20(void)
{
    void *v1;
    uint64_t v2;
    struct s_14532db20_33 *v3;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 1312);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3->f0x13a8_64 = v2;
    return v3->f0x510_64 - v3->f0x508_64;
}
