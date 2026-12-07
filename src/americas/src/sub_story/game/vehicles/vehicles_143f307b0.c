#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f307b0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/physics/physics_1452f16e0.h"

void sub_143f307b0(struct s_143f307b0_0 *a1)
{
    a1->f0x3954_32 = 1;
    a1->f0x39a0_32 = 0;
    sub_1452f16e0(a1->f0x3934_32, a1->f0x3938_64);
    a1->f0x394c_32 = 1;
    (void)(atomic_xchg32((uint64_t)&a1->f0x3854_32, 0));
    a1->f0x39a6_8 = 1;
    a1->f0x3948_32 = 0;
    a1->f0x3958_32 = 1;
    *(uint64_u *)((void *)a1 + 0x387c) = 0x1000100010001;
    *(uint64_u *)((void *)a1 + 0x3884) = 0x1000100010001;
    a1->f0x395c_8 = 0;
    a1->f0x399e_8 = 1;
    return;
}
