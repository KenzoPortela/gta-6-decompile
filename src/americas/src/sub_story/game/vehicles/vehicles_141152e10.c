#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152e10.h"
#include "americas/src/sub_story/game/task/ai_140e4f9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f70.h"

struct s_141152e10_0 *sub_141152e10(struct s_141152e10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_141152f10((void *)a1 + 12);
    sub_141152f70((void *)a1 + 56);
    sub_141152f40((void *)a1 + 112);
    sub_141152ed0((void *)a1 + 148);
    sub_141152ef0((void *)a1 + 160);
    a1->f0xac_16 = 0;
    a1->f0xb0_64 = 0xbf800000bf800000;
    sub_140e4f9e0((void *)a1 + 184);
    a1->f0xc0_16 = 0;
    *(uint64_u *)((void *)a1 + 196) = 0x2ffffffff;
    *(uint64_u *)((void *)a1 + 204) = 0x2ffffffff;
    a1->f0xd4_64 = 0x600000000;
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    return a1;
}
