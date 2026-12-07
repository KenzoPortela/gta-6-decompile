#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b79a0.h"

void sub_1411b79a0(uint64_t a1, struct s_1411b79b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1411b79b0(a2); return;
}

struct s_1411b79b0_0 *sub_1411b79b0(struct s_1411b79b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0x42c800003f800000;
    a1->f0x4c_16 = 0;
    a1->f0x4e_8 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    return a1;
}
