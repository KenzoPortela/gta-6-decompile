#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400925e0.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"

void sub_1400925e0(int32_t a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_14;

    if (a1 >= 0) {
        local_14 = a1;
        v1 = *(ptr_u *)&g_149ae98b8;
        VCALL(v1, 2)(v1, 7, (uint32_t)(a1 + 1), 0xffffffff, &local_14, 0);
        v2 = *(uint64_u *)&g_149ae9938 + ((uint64_t)(uint32_t)a1 << 5);
        *(uint32_u *)(v2 + 16) = 0;
        *(uint8_t *)(v2 + 24) = 1;
    }
    return;
}
