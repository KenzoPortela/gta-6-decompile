#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd240.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_143dfd240(struct s_143dfd240_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)*(uint64_u *)a1->f0x0_64 / 0x36ee80;
    v2 = mulhi_u64(v1, 0xaaaaaaaaaaaaaab);
    v3 = (v2 << 3) + (v2 << 4);
    *(uint64_u *)a1->f0x8_64 = v1 - v3;
    return v3;
}
