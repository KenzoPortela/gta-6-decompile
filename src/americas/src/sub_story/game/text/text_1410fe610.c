#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fe610.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

void sub_1410fe610(uint64_t a1, struct s_1410fe620_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410fe620(a2); return;
}

struct s_1410fe620_0 *sub_1410fe620(struct s_1410fe620_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    *(uint64_u *)((void *)a1 + 36) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 44) = 0x3f34fdf4;
    a1->f0x34_64 = 0xbf800000bf800000;
    a1->f0x3c_16 = 0xffff;
    a1->f0x3e_8 = 255;
    *(uint128_u *)((void *)a1 + 63) = 0;
    a1->f0x4f_8 = 0;
    sub_1407cc710((void *)a1 + 80);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    return a1;
}
