#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_141760f60(struct s_141760f60_0 *a1)
{
    int64_t v1;

    v1 = sub_141760f90(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}

int32_t sub_141760f90(struct s_141760f90_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    return sub_144fc21d0(v1, 0);
}
