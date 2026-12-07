#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfeba0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_143dfeba0(double a1)
{
    return (as_u64(a1) & 0x7fffffffffffffff) == 0x7ff0000000000000;
}

int8_t sub_143dfebc0(struct s_143dfebc0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfeba0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
