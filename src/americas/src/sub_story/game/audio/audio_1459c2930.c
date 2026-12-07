#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2930.h"

void sub_1459c2930(uint64_t a1, struct s_1459c2940_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1459c2940(a2); return;
}

struct s_1459c2940_0 *sub_1459c2940(struct s_1459c2940_0 *a1)
{
    *(uint128_u *)((void *)a1 + 13) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x20_64 = 0;
    a1->f0x26_64 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 89) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    a1->f0xe0_64 = 0;
    return a1;
}
