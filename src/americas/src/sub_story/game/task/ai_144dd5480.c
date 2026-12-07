#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd5480.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_144dee9c0.h"

void sub_144dd5480(struct s_144dd5480_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 384);
    if (v1 != (uint64_t)sub_144dd54a0) {
        ((fn_t)v1)(a1, sub_144dd54a0); return;
    }
    ((void (*)(FD_ANYARGS))sub_144dd54a0)(a1, 160); return;
}

void sub_144dd54a0(struct s_144dd54a0_0 *a1)
{
    if ((a1->f0x126_8 & 4) != 0) {
        sub_144dee9c0(a1->f0x394_32, a1->f0x39c_32 & 0xffffff); return;
    }
    return;
}
