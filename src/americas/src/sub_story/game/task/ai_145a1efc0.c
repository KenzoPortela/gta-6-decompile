#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a1efc0.h"

struct s_145a1efc0_0 *sub_145a1efc0(struct s_145a1efc0_0 *a1)
{
    a1->f0x0_32 = 2;
    a1->f0x4_64 = 0x41a0000000000000;
    *(uint64_u *)((void *)a1 + 12) = 0x41a00000;
    *(uint64_u *)((void *)a1 + 20) = 0x44480000;
    a1->f0x1c_64 = 0x41200000457a0000;
    a1->f0x24_64 = 0x41f00000;
    a1->f0x2c_64 = 0x43480000457a0000;
    return a1;
}
