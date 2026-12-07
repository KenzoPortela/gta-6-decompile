#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e80.h"

void sub_143dfd0e0(void *a1)
{
    uint8_t local_20[8];

    GetLocalTime(local_20);
    *(uint64_u *)a1 = sub_1419a4e80(*(uint16_u *)local_20, *(uint16_u *)&local_20[2], *(uint16_u *)&local_20[6]);
    return;
}

uint64_t sub_143dfd120(struct s_143dfd120_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_143dfd0e0(&local_18);
    v1 = local_18;
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}
