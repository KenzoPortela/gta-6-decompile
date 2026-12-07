#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfec30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_143dfec30(double a1)
{
    return as_f64(0xfff0000000000000) >= a1;
}

int8_t sub_143dfec40(struct s_143dfec40_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfec30(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
