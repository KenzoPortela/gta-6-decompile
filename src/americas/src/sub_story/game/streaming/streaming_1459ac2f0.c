#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac2f0.h"

void sub_1459ac2f0(uint64_t a1, struct s_1459ac300_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1459ac300(a2); return;
}

struct s_1459ac300_0 *sub_1459ac300(struct s_1459ac300_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 12) = 0x3f800000bf800000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = 0x7f0000003f800000;
    a1->f0x38_16 = 1537;
    a1->f0x3c_32 = 0x41000000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0x3f80000044870000;
    a1->f0x5c_64 = 0;
    a1->f0x64_32 = 0x3f8ccccd;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    return a1;
}
