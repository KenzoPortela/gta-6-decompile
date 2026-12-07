#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd660.h"
#include "americas/src/sub_story/game/audio/audio_1442bd600.h"

void sub_1442bd660(uint64_t a1, struct s_1442bd660_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x70_64 = (uint64_t)&g_1465d8178;
        a2->f0x78_32 = 0;
        a2->f0x90_64 = 0;
        *(uint128_u *)((void *)a2 + 128) = 0;
    }
    return;
}
