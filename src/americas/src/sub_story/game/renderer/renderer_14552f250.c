#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"

struct s_14552f250_0 *sub_14552f250(struct s_14552f250_0 *a1)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 44) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 52) = 0x7fc000007fc00000;
    a1->f0x3c_64 = 0x7fc000007fc00000;
    a1->f0x44_32 = 0x1ffff;
    *(uint64_u *)((void *)a1 + 76) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 84) = 0x3f8000003f800000;
    a1->f0x5c_64 = 0x3f8000003f800000;
    a1->f0x70_32 = 0xbd4ccccd;
    a1->f0x78_32 = 0xffffffff;
    return a1;
}
