#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ed7c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c1f0.h"

struct s_145ed7c90_0 *sub_145ed7c90(struct s_145ed7c90_0 *a1)
{
    a1->f0xac_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x108_16 = 0;
    a1->f0x10a_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0;
    a1->f0x10b_32 = 0x1010101;
    a1->f0x10f_8 = 0;
    a1->f0x110_64 = 0x101010101010101;
    a1->f0x118_32 = 0x1010101;
    a1->f0x11c_16 = 256;
    a1->f0x11e_8 = 0;
    a1->f0x11f_32 = 0x1010101;
    a1->f0x123_16 = 256;
    a1->f0x125_8 = 0;
    a1->f0x128_64 = 0x3b03126f;
    a1->f0xfc_32 = 0x3f000000;
    *(uint64_u *)((void *)a1 + 232) = 0x3eb333333f333333;
    *(uint64_u *)((void *)a1 + 240) = 0;
    return a1;
}
