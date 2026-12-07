#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd1c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_143dfd1c0(struct s_143dfd1c0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = mulhi_u64(*(uint64_u *)*(uint64_u *)a1->f0x0_64 >> 10, 0x31b5d43afe99ef) >> 6;
    v2 = mulhi_u64(v1 + 1, 0x2492492492492493);
    v3 = v1 + (v2 - (v2 << 3)) + 1;
    *(uint64_u *)a1->f0x8_64 = v3;
    return v3;
}
