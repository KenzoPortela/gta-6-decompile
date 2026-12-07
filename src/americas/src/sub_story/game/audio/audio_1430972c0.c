#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430972c0.h"

void sub_1430972c0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 > 3) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 << 2;
        v1 = *(uint32_u *)(g_1463cb930 + v2);
        *(uint32_u *)a3 = *(uint32_u *)(g_1463cb920 + v2);
    }
    *(uint32_u *)a1 = v1;
    return;
}
