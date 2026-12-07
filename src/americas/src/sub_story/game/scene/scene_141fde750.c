#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fde750.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"

int8_t sub_141fde750(struct s_144dc8470_0 *a1, void *a2)
{
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[56] = 0x3f8000003f800000;
    *(uint128_t *)local_98 = 0;
    sub_144dc8470(a1, local_d8, local_98, 0);
    local_e8 = *(uint128_t *)a2;
    return sub_144ed86f0(local_98, &local_e8);
}
