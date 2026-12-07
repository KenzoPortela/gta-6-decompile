#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfeb70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_143dfeb50.h"

int8_t sub_143dfeb70(struct s_143dfeb70_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfeb50(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
