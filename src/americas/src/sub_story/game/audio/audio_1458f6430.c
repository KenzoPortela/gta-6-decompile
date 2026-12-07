#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6430.h"

void sub_1458f6430(void *a1, uint16_t a2, void *a3)
{
    void *v1;
    v256_t v2;

    v1 = a1 + (uint64_t)a2 * 240;
    v2 = *(v256_u *)(v1 + 16);
    *(v256_u *)(a3 + 16) = *(v256_u *)(v1 + 32);
    *(v256_u *)a3 = v2;
    return;
}
