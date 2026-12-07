#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502f130.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"

int8_t sub_14502f130(struct s_14502f130_0 *a1)
{
    uint64_t v1;
    uint8_t local_48[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_140178040(local_48, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    return sub_14502f1a0((void *)a1 + 24, &g_149e48938, local_48, 1);
}
