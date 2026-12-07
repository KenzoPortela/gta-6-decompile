#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302c9c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/physics/physics_14442e2e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t sub_14302c9c0(struct s_14442e2e0_1 *a1, uint64_t a2)
{
    uint8_t local_118[258];

    *(uint16_u *)local_118 = 0;
    *(uint8_t *)&local_118[2] = 1;
    *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_118[72] = 0;
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[112] = 0;
    *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_118, 0, a2);
    sub_144ed0120(local_118, 1, *(uint64_u *)&g_14ab56e38);
    return sub_14442e2e0(local_118, a1);
}
