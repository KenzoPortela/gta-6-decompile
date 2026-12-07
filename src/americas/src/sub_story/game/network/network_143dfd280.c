#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd280.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_143dfd280(struct s_143dfd280_0 *a1)
{
    uint64_t v1, v2;

    v1 = mulhi_u64(*(uint64_u *)*(uint64_u *)a1->f0x0_64 >> 5, 0x45e7b272f608771) >> 5;
    v2 = mulhi_u64(v1, 0x444444444444445) * 60;
    *(uint64_u *)a1->f0x8_64 = v1 - v2;
    return v2;
}
