#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c54880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143c54880(struct s_143c54880_0 *a1, struct s_143c54880_1 *a2)
{
    *(v256_u *)a1 = *(v256_u *)a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x2d_64 = a2->f0x2d_64;
    sub_1453c60b0((void *)a1 + 56, (void *)a2 + 56);
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x70_64 = 0x4120000040000000;
    a1->f0x78_32 = 0x40a00000;
    return;
}
