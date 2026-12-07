#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de54c0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145de54c0(struct s_145de54c0_0 *a1)
{
    uint8_t local_158[45];
    uint8_t local_120[258];

    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_158[32] = 0;
    *(uint32_u *)&local_158[40] = 5;
    *(uint8_t *)&local_158[44] = 0;
    sub_144ed0120(local_120, 0, a1->f0x90_64);
    sub_141015ba0(local_120, local_158);
    a1->f0x3c_32 = 1;
    sub_141be01a0(a1, local_120, 3);
    return;
}
