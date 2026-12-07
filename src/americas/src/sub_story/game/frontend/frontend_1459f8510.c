#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8510.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"

struct s_1459f8510_0 *sub_1459f8510(struct s_1459f8510_0 *a1)
{
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0xbf800000;
    a1->f0x120_64 = 0;
    a1->f0x125_64 = 0;
    a1->f0x12d_16 = 1;
    return a1;
}
