#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"

void *sub_140ba5010(struct s_145024b40_0 *a1)
{
    uint8_t local_20[17];

    *(uint64_u *)&local_20[8] = 0;
    *(uint8_t *)&local_20[16] = 1;
    *(ptr_u *)local_20 = (void *)&g_14655d240;
    sub_145024b40(a1, local_20);
    return *(ptr_u *)&local_20[8];
}
