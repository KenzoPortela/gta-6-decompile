#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1dd80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"

int8_t sub_145b1dd80(void)
{
    sub_145b1dd90();
    return 1;
}

void sub_145b1dd90(void)
{
    struct s_145b1ddc0_0 *v1;

    v1 = (struct s_145b1ddc0_0 *)sub_144f97130(176);
    if (v1 != NULL) {
        sub_145b1ddc0(v1);
    }
    *(ptr_u *)&g_14a9b3db8 = v1;
    return;
}

struct s_145b1ddc0_0 *sub_145b1ddc0(struct s_145b1ddc0_0 *a1)
{
    a1->f0x2f_8 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 23) = 0;
    a1->f0x24_64 = 0;
    sub_141bf2360();
    a1->f0x38_64 = (uint64_t)&g_146d7a568;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 192;
    a1->f0x60_64 = 0;
    a1->f0x68_8 = 0;
    a1->f0x30_64 = (uint64_t)&g_1461d17f0;
    sub_1415dd880((void *)a1 + 48, 128, 8);
    a1->f0x87_8 = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0;
    sub_1451acce0((void *)a1 + 136);
    a1->f0xa8_32 = 0;
    return a1;
}
