#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

int8_t sub_1454bfbc0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + 12);
    if (v1 > a2) {
        *(uint32_u *)a3 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 16);
    }
    return v1 > a2;
}
