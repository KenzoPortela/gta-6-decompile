#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd150.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_143dfd150(struct s_143dfd150_0 *a1)
{
    uint64_t v1;

    v1 = (mulhi_u64(*(uint64_u *)*(uint64_u *)a1->f0x0_64 >> 10, 0x31b5d43afe99ef) >> 6) * 0x5265c00;
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}
