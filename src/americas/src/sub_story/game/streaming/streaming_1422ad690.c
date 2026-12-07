#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad690.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"

int8_t sub_1422ad690(struct s_1422ad690_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xc_32;
    v2 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v1 + 1;
    *(uint64_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
    return a1->f0xc_32 == a1->f0x8_32;
}
