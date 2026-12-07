#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14256f6c0_0 *sub_14256f680(void)
{
    struct s_14256f6c0_0 *v1;

    v1 = (struct s_14256f6c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_14256f6c0(v1);
    }
    return v1;
}

void sub_14256f6b0(uint64_t a1, struct s_14256f6c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256f6c0(a2); return;
}

struct s_14256f6c0_0 *sub_14256f6c0(struct s_14256f6c0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x42b4000000000000;
    a1->f0x30_64 = 0x3f8000003f800000;
    a1->f0x38_32 = 0x3e800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x3c_32 = 0;
    }
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    a1->f0x48_64 = 0xffffffff3f800000;
    return a1;
}
