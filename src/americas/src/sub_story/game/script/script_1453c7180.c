#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"

void sub_1453c7180(struct s_1453c7180_0 *a1)
{
    sub_1453c71d0(a1);
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    a1->f0x54_32 = 0;
    a1->f0x84_16 = 0xffff;
    a1->f0x60_32 = 0x3be56042;
    a1->f0x8c_16 = (a1->f0x8c_32 & 0xffffe003) | 0x274;
    return;
}
