#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cc030.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1424cc030_16 *sub_1424cc030(void)
{
    struct s_1424cc030_16 *v1;

    v1 = (struct s_1424cc030_16 *)sub_144f97130(80);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x20_16 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_16 = 1798;
        v1->f0x38_64 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
        v1->f0x40_32 = 0xffffffff;
        v1->f0x44_16 = 32;
    }
    *(ptr_u *)*(uint64_u *)&g_1492defb8 = v1;
    return v1;
}
