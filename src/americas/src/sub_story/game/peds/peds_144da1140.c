#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da1140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144da1140(uint32_t a1, uint32_t a2)
{
    sub_144da1150(a1 | 0x10000000, a2); return;
}

void sub_144da1150(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_144da1150_35 *v4;
    struct s_144da1150_36 *v5;
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = *(uint64_u *)v1 + 4776;
        v4 = *(ptr_u *)v3;
        v5 = (struct s_144da1150_36 *)v4->f0x12748_64;
        local_14 = (a2 << 29) | a1;
        if (v2 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v5 = (struct s_144da1150_36 *)v4->f0x12748_64;
        local_14 = (a2 << 29) | a1;
    }
    sub_144da1210(v4, &local_14, 1, v5->f0xb_8);
    return;
}
