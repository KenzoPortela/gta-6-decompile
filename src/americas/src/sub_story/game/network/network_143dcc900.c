#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcc900.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/system/system_144dee960.h"

uint64_t sub_143dcc900(uint32_t a1, void *a2)
{
    uint8_t local_38[50];

    *(uint32_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[32] = 0;
    *(uint64_u *)&local_38[38] = 0;
    *(uint32_u *)&local_38[46] = 1;
    *(ptr_u *)local_38 = a2;
    *(uint128_u *)&local_38[8] = 0;
    return sub_143dcc940(a1, local_38);
}

uint64_t sub_143dcc940(uint32_t a1, struct s_143dcc970_1 *a2)
{
    if ((uint8_t)sub_1401af4b0() == 0) {
        return sub_143dcc970(a1, a2);
    }
    return 0;
}

uint64_t sub_143dcc970(uint32_t a1, struct s_143dcc970_1 *a2)
{
    struct class_14654d350 *v1;

    v1 = (struct class_14654d350 *)sub_144dee960();
    return v1->vt->vf9(v1, a1, a2->f0x0_64, a2->f0x8_64);
}
