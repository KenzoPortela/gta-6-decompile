#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c0c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"

void sub_140a1c0c0(void *a1)
{
    void *v1;

    *(uint8_t *)(a1 + 44) = 1;
    v1 = a1 + 43;
    if (*(uint8_t *)v1 == 0) {
        *(uint8_t *)v1 = 1;
        sub_140a1c120(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 888), a1);
        sub_140a1c120(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 904), a1); return;
    }
    return;
}
