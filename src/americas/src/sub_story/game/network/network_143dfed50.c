#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfed50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint32_t sub_143dfed50(float a1)
{
    return f32_unordered(a1, 0.0f) ? as_u32(a1) : (f32_lessgreater(a1, 0.0f) ? as_u32(a1) : 0);
}

int32_t sub_143dfed70(struct s_143dfed70_0 *a1)
{
    double v1;

    v1 = sub_143dfed50(*(uint32_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)as_u64(v1);
    return as_u64(v1);
}
