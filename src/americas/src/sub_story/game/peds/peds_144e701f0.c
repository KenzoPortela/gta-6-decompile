#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"

int32_t sub_144e701f0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 & 0xfffffff;
    if (__builtin_expect(!!(v1 == 0xfffffff), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc598 + ((uint64_t)v2 << 2));
    *(uint32_u *)a1 = v3;
    return v3;
}
