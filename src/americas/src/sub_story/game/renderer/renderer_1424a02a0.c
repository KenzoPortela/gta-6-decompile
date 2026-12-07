#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a02a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0220.h"

void sub_1424a02a0(uint64_t a1, struct s_1424a02a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x24_32 = 0;
        a2->f0x44_32 = 0;
        a2->f0x54_32 = 0;
        a2->f0x68_32 = 0;
        a2->f0x74_32 = 0;
        *(uint128_t *)((void *)a2 + 128) = 0;
        a2->f0x88_32 = 32;
        a2->f0x290_32 = 0;
        a2->f0x2a0_64 = 127;
        a2->f0x298_64 = 0xffffffff00000000;
        a2->f0x2a8_32 = 0;
        a2->f0x2b4_32 = 1000;
    }
    return;
}
