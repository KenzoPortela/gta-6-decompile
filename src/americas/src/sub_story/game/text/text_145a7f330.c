#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7f330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145a7f360_0 *sub_145a7f330(void)
{
    struct s_145a7f360_0 *v1;

    v1 = (struct s_145a7f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(76, 4);
    if (v1 != NULL) {
        sub_145a7f360(v1);
    }
    return v1;
}

struct s_145a7f360_0 *sub_145a7f360(struct s_145a7f360_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 20) = 0;
        *(uint128_u *)((void *)a1 + 8) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 48) = 0;
        *(uint128_u *)((void *)a1 + 36) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x40_32 = 0;
    }
    return a1;
}
