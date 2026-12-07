#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6b710.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/system/system_140c4ac80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95280.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5090.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b6b710(void)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4, *v5;

    sub_145b6b800();
    v1 = *(uint16_u *)&g_149c3d7e6;
    *(uint16_u *)&g_147b9a71c = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_147b9a71e = v1;
    *(uint8_t *)&g_147b9a720 = v2;
    *(uint8_t *)&g_147b9a721 = 0;
    *(uint8_t *)&g_147b9a798 = 0;
    *(v256_u *)&g_147b9a768 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b9a728 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b9a748 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147b9a786 = 0;
    v3 = sub_144f97130(208);
    if (v3 != 0) {
        v4 = (void *)(v3 + 160);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        v5 = (void *)(v3 + 176);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        *(v256_u *)(v3 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(uint64_u *)v4 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v4 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)v5 = 0xff7fffffff7fffff;
        *(uint64_u *)(v5 + 8) = 0xff7fffffff7fffff;
    }
    *(uint64_u *)&g_147b9a790 = v3;
    *(uint128_t *)&g_147b9a7a0 = 0;
    return;
}

void sub_145b6b800(void)
{
    sub_145b6b840(&g_147b9a460, 1);
    *(uint64_u *)&g_147b9a6e0 = 0x43003f;
    *(uint64_u *)&g_147b9a6f8 = 0x3f0a3d7100000000;
    *(uint64_u *)&g_147b9a700 = 0x3e99999a;
    return;
}

struct s_145b6b840_0 *sub_145b6b840(struct s_145b6b840_0 *a1, uint8_t a2)
{
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 224) = 0;
    a1->f0x100_64 = (uint64_t)&g_146300ce0;
    *(v256_u *)((void *)a1 + 372) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 308) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 340) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 388) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 436) = 0;
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 568) = v256(0, 0, 0, 0);
    a1->f0x278_64 = 0;
    a1->f0xf0_64 = 0x430042;
    a1->f0xf8_8 = a2;
    *(v256_u *)((void *)a1 + 528) = v256(0, 0, 0, 0);
    return a1;
}
