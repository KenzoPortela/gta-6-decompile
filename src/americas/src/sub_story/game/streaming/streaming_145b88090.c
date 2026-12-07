#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b88090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/scene/scene_141d97e90.h"
#include "americas/src/sub_story/game/scene/scene_141d98020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88200.h"

int8_t sub_145b88090(void)
{
    sub_145b880a0();
    return 1;
}

void sub_145b880a0(void)
{
    struct s_145b880f0_0 *v1;

    v1 = (struct s_145b880f0_0 *)sub_144f97130(1296);
    if (v1 != NULL) {
        sub_145b880f0(v1);
    }
    *(ptr_u *)&g_14a9e8908 = v1;
    sub_141b37510(470, &g_148ef82b8, 3); return;
}

struct s_145b880f0_0 *sub_145b880f0(struct s_145b880f0_0 *a1)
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
    a1->f0x58_64 = 344;
    a1->f0x60_64 = 0;
    a1->f0x68_8 = 0;
    a1->f0x30_64 = (uint64_t)&g_1461d17f0;
    sub_1415dd880((void *)a1 + 48, 128, 8);
    a1->f0x87_8 = 0;
    a1->f0x490_32 = 0;
    a1->f0x488_64 = 0;
    a1->f0x4af_8 = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0;
    *(uint128_u *)((void *)a1 + 1176) = 0;
    a1->f0x4a8_32 = 0;
    sub_145b88200((void *)a1 + 1200);
    a1->f0x500_64 = 0;
    a1->f0x508_32 = 0;
    a1->f0x4f8_8 = 1;
    sub_145b881f0(a1);
    sub_140004b40(&g_149e40620);
    sub_141d97e90(a1);
    sub_144d9dab0(&g_149e40620);
    return a1;
}

void sub_145b881f0(void *a1)
{
    sub_141d98020(a1 + 1272); return;
}
