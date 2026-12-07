#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd300.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_143dfd300(struct s_143dfd300_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)*(uint64_u *)a1->f0x0_64;
    v2 = v1 - (mulhi_u64(v1 >> 3, 0x20c49ba5e353f7cf) >> 4) * 1000;
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}
