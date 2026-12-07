#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894f80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145895000.h"

struct s_145894f80_0 *sub_145894f80(struct s_145894f80_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146183040;
    a1->f0x20_32 = 3;
    sub_145895000((void *)a1 + 36);
    sub_145895000((void *)a1 + 72);
    sub_145895000((void *)a1 + 108);
    sub_145895000((void *)a1 + 144);
    sub_145895000((void *)a1 + 180);
    sub_145895000((void *)a1 + 216);
    sub_145895000((void *)a1 + 252);
    return a1;
}
