#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b390.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"

void sub_14202b390(struct s_14202b390_0 *a1)
{
    a1->f0x110_8 = 1;
    if (a1->f0xe1_8 == 1) {
        if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0) != 0) {
            a1->f0x90_64 = 0;
            *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
            a1->f0xe0_32 = 0;
            a1->f0xe3_32 = 0;
            a1->f0xe8_32 = 0xbf800000;
            a1->f0xec_8 = 0;
            *(uint64_u *)((void *)a1 + 240) = 0;
            *(uint64_u *)((void *)a1 + 248) = 0x4170000000000000;
            a1->f0x100_64 = 0xffffffff;
        }
    }
    a1->f0x120_64 = 0;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    return;
}
