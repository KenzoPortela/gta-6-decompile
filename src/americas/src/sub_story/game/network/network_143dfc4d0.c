#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfc4d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

int32_t sub_143dfc4d0(struct s_143dfc4d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    return (uint32_t)(v1 >> 32) ^ (uint32_t)v1;
}
