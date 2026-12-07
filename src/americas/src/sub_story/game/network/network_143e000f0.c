#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e000f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_143dff650.h"

int8_t sub_143e000f0(struct s_143e000f0_0 *a1)
{
    int64_t v1;

    v1 = sub_143dff650(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int8_t)v1;
    return v1;
}
