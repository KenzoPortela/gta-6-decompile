#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422ddfa0.h"

int8_t sub_1422ddfa0(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 8;
    return !((*(uint32_u *)(a1 + ((uint64_t)(v1 >> 5) << 2) + 592) >> (v1 & 0x1f)) & 1);
}
