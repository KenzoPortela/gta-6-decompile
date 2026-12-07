#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb91e0.h"

int32_t sub_141cb91e0(struct s_141cb91e0_0 *a1)
{
    int32_t v1;
    uint8_t v2;

    v1 = a1->f0x0_32;
    *(ptr_u *)(g_149e470f8 + ((int64_t)v1 << 3)) = a1;
    v2 = a1->f0x4_8;
    if (v2 != 0) {
        *(uint32_u *)(g_149e47258 + ((uint64_t)v2 << 2)) = v1;
    }
    return v1;
}
