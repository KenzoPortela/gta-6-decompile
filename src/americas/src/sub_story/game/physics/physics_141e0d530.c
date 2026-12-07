#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0d530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141e0d530_0 *sub_141e0d530(struct s_141e0d530_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_32 = 0xffffffff;
    sub_140192220((void *)a1 + 32);
    a1->f0x58_8 = 0;
    return a1;
}
