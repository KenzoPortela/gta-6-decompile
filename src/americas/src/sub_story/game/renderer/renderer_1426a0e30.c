#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1426a0e70_0 *sub_1426a0e30(void)
{
    struct s_1426a0e70_0 *v1;

    v1 = (struct s_1426a0e70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (v1 != NULL) {
        sub_1426a0e70(v1);
    }
    return v1;
}

void sub_1426a0e60(uint64_t a1, struct s_1426a0e70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a0e70(a2); return;
}

struct s_1426a0e70_0 *sub_1426a0e70(struct s_1426a0e70_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0xc_64 = 0xffffffff00000000;
    a1->f0x2c_32 = 0;
    a1->f0x30_16 = 0;
    a1->f0x1b_32 = 0;
    a1->f0x14_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x34_32 = 0;
    }
    return a1;
}
