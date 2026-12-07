#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f70.h"
#include "americas/src/sub_story/game/text/text_1458d1e80.h"

struct s_1458d1e30_0 *sub_1458d1e30(struct s_1458d1e30_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146184e40;
    a1->f0x20_64 = 0x3f800000;
    a1->f0x28_64 = 0x4120000041200000;
    a1->f0x30_32 = 0;
    sub_1458d1e80((void *)a1 + 64);
    return a1;
}
