#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ee1e0.h"
#include "americas/src/sub_story/game/network/network_140091c60.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee2e0.h"

void sub_1458ee1e0(void)
{
    sub_1458ee210(&g_149a42390);
    sub_1458ee210(&g_149a425c0);
    *(uint8_t *)&g_149a427f1 = 0;
    sub_1414715a0(); return;
}

struct s_1458ee210_0 *sub_1458ee210(struct s_1458ee210_0 *a1)
{
    sub_1458ee260(a1);
    sub_1458ee2e0((void *)a1 + 376);
    sub_140091c60((void *)a1 + 529);
    a1->f0x218_64 = 0;
    a1->f0x22d_8 = 0;
    sub_1414715d0(a1);
    return a1;
}

struct s_1458ee260_0 *sub_1458ee260(struct s_1458ee260_0 *a1)
{
    sub_1458ee2e0(a1);
    sub_144f1fb20((void *)a1 + 160);
    sub_144f1fb20((void *)a1 + 168);
    sub_144f1fb20((void *)a1 + 176);
    a1->f0x175_8 = 0;
    a1->f0x98_64 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    a1->f0x110_64 = 0;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 320) = v256(0, 0, 0, 0);
    sub_1414716f0(a1);
    return a1;
}
