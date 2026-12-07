#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b30.h"

void sub_140a77b30(struct s_140a77b30_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0xffffffff0001ffff;
    *(uint64_u *)((void *)a1 + 60) = 0;
    *(uint64_u *)((void *)a1 + 68) = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0;
    a1->f0x74_64 = 0xbf8000003f800000;
    a1->f0x7c_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 136) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 144) = 0;
    a1->f0x98_16 = 2;
    a1->f0x9a_8 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_64 = 0x3f80000000000001;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    a1->f0xe8_32 = 0;
    return;
}
