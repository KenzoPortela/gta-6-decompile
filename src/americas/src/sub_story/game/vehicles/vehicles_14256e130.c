#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14256e170_0 *sub_14256e130(void)
{
    struct s_14256e170_0 *v1;

    v1 = (struct s_14256e170_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_14256e170(v1);
    }
    return v1;
}

void sub_14256e160(uint64_t a1, struct s_14256e170_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256e170(a2); return;
}

struct s_14256e170_0 *sub_14256e170(struct s_14256e170_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_16 = 1028;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x14_8 = 0;
    return a1;
}
