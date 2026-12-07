#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821c80.h"
#include "americas/src/sub_story/game/audio/audio_145821ce0.h"

void sub_145821c80(uint64_t a1, struct s_145821c90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145821c90(a2); return;
}

struct s_145821c90_0 *sub_145821c90(struct s_145821c90_0 *a1)
{
    sub_145821ce0(a1);
    a1->f0x8_32 = 2;
    a1->f0xc_8 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 25) = v256(0, 0, 0, 0);
    a1->f0x3c_64 = 0;
    a1->f0x41_64 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x51_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x61_64 = 0;
    return a1;
}
