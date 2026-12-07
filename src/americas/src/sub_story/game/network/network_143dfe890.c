#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe890.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int32_t sub_143dfe890(double a1)
{
    uint32_t v1;

    v1 = (uint32_t)(as_u64(a1) >> 32) ^ (uint32_t)as_u64(a1);
    return f64_unordered(a1, 0.0) ? v1 : (f64_lessgreater(a1, 0.0) ? v1 : 0);
}

int32_t sub_143dfe8b0(struct s_143dfe8b0_0 *a1)
{
    int64_t v1;

    v1 = sub_143dfe890(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}
