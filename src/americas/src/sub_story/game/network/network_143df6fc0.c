#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df6fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_143df6f10.h"

int16_t sub_143df6fc0(struct s_143df6fc0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df6f10(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint16_t)v1;
    return v1;
}
