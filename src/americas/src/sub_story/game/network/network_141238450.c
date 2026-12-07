#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141238450.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/physics/physics_141238550.h"
#include "americas/src/sub_story/game/physics/physics_141238570.h"
#include "americas/src/sub_story/game/frontend/frontend_141238580.h"
#include "americas/src/sub_story/game/physics/physics_141238590.h"
#include "americas/src/sub_story/game/physics/physics_1412385b0.h"
#include "americas/src/sub_story/game/physics/physics_1412385d0.h"

struct s_141238450_0 *sub_141238450(struct s_141238450_0 *a1)
{
    v256_t v1, v2, v3;

    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0xbdcccccd3dcccccd;
    *(uint64_u *)((void *)a1 + 24) = 0xbd4ccccd00000000;
    v1 = *(v256_t *)&g_14616c120;
    a1->f0x20_32 = 0xbf800000;
    *(uint128_u *)((void *)a1 + 36) = 0;
    *(v256_u *)((void *)a1 + 52) = v1;
    a1->f0x54_16 = 0;
    sub_1412385d0((void *)a1 + 88);
    sub_141238550((void *)a1 + 136);
    sub_1412385b0((void *)a1 + 156);
    sub_141238570((void *)a1 + 180);
    v2 = *(v256_t *)&g_14616c140;
    v3 = *(v256_t *)&g_14616c160;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    *(v256_u *)((void *)a1 + 224) = v2;
    *(v256_u *)((void *)a1 + 256) = v3;
    a1->f0x120_64 = 0x3dcccccd3dcccccd;
    a1->f0x128_8 = 0;
    sub_141238580((void *)a1 + 300);
    sub_141238590((void *)a1 + 308);
    sub_14068df40((void *)a1 + 328);
    a1->f0x149_8 = 1;
    return a1;
}
