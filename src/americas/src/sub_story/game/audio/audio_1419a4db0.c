#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a4db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e50.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e80.h"

uint64_t sub_1419a4db0(struct s_1419a4db0_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_1419a4de0(&local_18);
    v1 = local_18;
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

void sub_1419a4de0(void *a1)
{
    uint64_t v1, v5;
    uint16_t v2, v3, v4;
    uint8_t local_40[16];

    GetLocalTime(local_40);
    v1 = *(uint16_u *)&local_40[14];
    v2 = *(uint16_u *)&local_40[12];
    v3 = *(uint16_u *)&local_40[10];
    v4 = *(uint16_u *)&local_40[8];
    v5 = sub_1419a4e80(*(uint16_u *)local_40, *(uint16_u *)&local_40[2], *(uint16_u *)&local_40[6]);
    *(uint64_u *)a1 = v5 + v1 + sub_1419a4e50(v4, v3, v2);
    return;
}
