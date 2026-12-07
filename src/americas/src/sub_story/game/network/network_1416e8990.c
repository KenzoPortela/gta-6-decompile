#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e8990.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"

struct s_1416e8990_0 *sub_1416e8990(struct s_1416e8990_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_32 = 0xffffffff;
    sub_1451a31f0((void *)a1 + 48);
    sub_1416e89d0(a1);
    return a1;
}

uint64_t sub_1416e89d0(struct s_1416e89d0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146161ce0;
    a1->f0x4_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 12) = v1;
    sub_1416e8a10(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451a3220)((void *)a1 + 48);
}

void sub_1416e8a10(struct s_1416e8a10_0 *a1)
{
    a1->f0x39_8 = 1;
    return;
}
