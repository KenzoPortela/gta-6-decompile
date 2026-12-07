#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfeef0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_143dfeef0(float a1)
{
    return (as_u32(a1) & 0x7fffffff) == 0x7f800000;
}

int8_t sub_143dfef10(struct s_143dfef10_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfeef0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
