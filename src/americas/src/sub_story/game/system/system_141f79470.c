#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"

uint64_t sub_141f79470(struct s_141f79470_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_c[12];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)local_c = a2;
    *(uint32_u *)&local_c[4] = a3;
    *(uint32_u *)&local_c[8] = a4;
    return sub_144e96580(v1, local_c, 3, 0);
}
