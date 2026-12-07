#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d88d50.h"
#include "americas/src/sub_story/game/network/network_145863660.h"
#include "americas/src/sub_story/game/network/network_145882230.h"
#include "americas/src/sub_story/game/peds/peds_1458b3190.h"
#include "americas/src/sub_story/game/peds/peds_1458b31b0.h"
#include "americas/src/sub_story/game/peds/peds_145d23c30.h"
#include "americas/src/sub_story/game/peds/peds_145ed0a60.h"
#include "americas/src/sub_story/game/peds/peds_145ed0a80.h"
#include "americas/src/sub_story/game/peds/peds_145ed0aa0.h"
#include "americas/src/sub_story/game/peds/peds_145ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_145ed0ae0.h"
#include "americas/src/sub_story/game/peds/peds_145ed0af0.h"
#include "americas/src/sub_story/game/peds/peds_145ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_145ed0b30.h"

struct s_141d88d50_0 *sub_141d88d50(struct s_141d88d50_0 *a1)
{
    v256_t v1, v2;

    sub_145ed0a60((void *)a1 + 64);
    sub_1458b3190((void *)a1 + 76);
    sub_1458b31b0((void *)a1 + 128);
    sub_1458b3190((void *)a1 + 176);
    sub_145863660((void *)a1 + 228);
    sub_145d23c30((void *)a1 + 332);
    sub_145ed0a80((void *)a1 + 360);
    sub_145ed0aa0((void *)a1 + 380);
    sub_145ed0ab0((void *)a1 + 388);
    sub_145ed0ae0((void *)a1 + 436);
    sub_145882230((void *)a1 + 444);
    sub_145ed0af0((void *)a1 + 500);
    sub_145ed0b20((void *)a1 + 528);
    sub_145ed0b30((void *)a1 + 536);
    v1 = *(v256_t *)&g_146169640;
    v2 = *(v256_t *)&g_146169660;
    *(v256_u *)((void *)a1 + 560) = *(v256_t *)&g_146169600;
    *(uint64_u *)((void *)a1 + 592) = 0x41a0000047435000;
    *(uint64_u *)((void *)a1 + 600) = 0x404000003f800000;
    a1->f0x260_32 = 0x3e800000;
    a1->f0x270_64 = 0;
    a1->f0x278_32 = 0;
    a1->f0x268_8 = 1;
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x280_8 = 1;
    *(v256_u *)a1 = v1;
    *(v256_u *)((void *)a1 + 32) = v2;
    return a1;
}
