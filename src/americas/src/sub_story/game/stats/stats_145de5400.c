#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145de5400.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/stats/stats_141cac070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145de5400(struct s_141cac1e0_0 *a1, struct s_145de5400_1 *a2)
{
    uint8_t local_158[45];
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_158[32] = 0;
    *(uint32_u *)&local_158[40] = 5;
    *(uint8_t *)&local_158[44] = 0;
    sub_144ed0120(local_128, 0, a2->f0x0_64);
    sub_141015ba0(local_128, local_158);
    sub_141cac1e0(a1, a2, local_128);
    return;
}
