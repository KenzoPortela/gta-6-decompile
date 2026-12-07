#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff9c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_143dff650.h"

int16_t sub_143dff9c0(struct s_143dff9c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dff650(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint16_t)v1;
    return v1;
}
