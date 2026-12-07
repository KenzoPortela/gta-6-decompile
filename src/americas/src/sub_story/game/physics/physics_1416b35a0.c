#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b35a0.h"

void sub_1416b35a0(uint64_t a1, struct s_1416b35b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416b35b0(a2); return;
}

struct s_1416b35b0_0 *sub_1416b35b0(struct s_1416b35b0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_8 = 0;
    a1->f0x1c_32 = 0xbf800000;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}
