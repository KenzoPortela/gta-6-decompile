#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412466f0.h"

void sub_1412466f0(void *a1, uint64_t a2)
{
    sub_141246720(a1 + 1260);
    memset(a1, (a2 & 0xffffffffffffff00) | 255, 1260); return;
}

struct s_141246720_0 *sub_141246720(struct s_141246720_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 176) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x40_32 = 0xffffffff;
    a1->f0x48_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 272) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x50_32 = 0xffffffff;
    a1->f0x58_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 368) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 464) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x70_32 = 0xffffffff;
    a1->f0x78_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 208) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x80_32 = 0xffffffff;
    a1->f0x88_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 304) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x90_32 = 0xffffffff;
    a1->f0x98_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 400) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa8_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 240) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 496) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 336) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 432) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x212_8 = a1->f0x212_8 & 0xfe;
    a1->f0x211_8 = a1->f0x211_8 | 0x3c;
    return a1;
}
