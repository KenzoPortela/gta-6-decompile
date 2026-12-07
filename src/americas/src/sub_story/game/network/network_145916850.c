#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/network/network_145916900.h"
#include "americas/src/sub_story/game/network/network_145916910.h"
#include "americas/src/sub_story/game/network/network_145916940.h"
#include "americas/src/sub_story/game/network/network_145916960.h"
#include "americas/src/sub_story/game/network/network_145916980.h"
#include "americas/src/sub_story/game/network/network_1459169b0.h"
#include "americas/src/sub_story/game/network/network_1459169e0.h"
#include "americas/src/sub_story/game/network/network_145916a70.h"

struct s_145916850_0 *sub_145916850(struct s_145916850_0 *a1)
{
    v256_t v1;

    sub_145916940(a1);
    sub_145916910((void *)a1 + 12);
    sub_145916910((void *)a1 + 32);
    sub_145916a70((void *)a1 + 56);
    sub_145916900((void *)a1 + 440);
    sub_1459169e0((void *)a1 + 444);
    sub_145916960((void *)a1 + 584);
    sub_1457d8d30((void *)a1 + 608);
    sub_145916980((void *)a1 + 612);
    sub_1459169b0((void *)a1 + 632);
    v1 = *(v256_t *)&g_146170ec0;
    *(v256_u *)((void *)a1 + 656) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 688) = v1;
    a1->f0x2d0_64 = 0x4016cbd13c23d70a;
    a1->f0x2d8_8 = 0;
    return a1;
}
