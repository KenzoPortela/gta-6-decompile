#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445353d0.h"

void sub_1445353d0(void *a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;

    if (a3 == 0xe7a4b1f5 || a3 == 0x8d48fd33) {
        v1 = a3 != 0xe7a4b1f5;
        *(uint32_u *)a4 = *(uint32_u *)(a1 + ((uint64_t)v1 << 2) + 1624);
        *(uint128_t *)a2 = *(uint128_t *)(a1 + ((uint32_t)v1 << 4) + 1632);
        return;
    }
    *(uint32_u *)a4 = 0;
    *(uint128_t *)a2 = 0;
    return;
}
