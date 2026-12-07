#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242e970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"

uint64_t sub_14242e970(struct s_14242e970_0 *a1)
{
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint16_u *)&local_28[32] = 512;
    *(uint64_u *)&local_28[16] = a1->f0x0_64;
    *(uint32_u *)local_28 = 2;
    *(uint32_u *)&local_28[4] = a1->f0x8_32;
    *(uint32_u *)&local_28[12] = 0;
    return sub_1407c38a0(local_28, 0);
}
