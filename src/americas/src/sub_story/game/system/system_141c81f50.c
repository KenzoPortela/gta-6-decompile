#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c81f50.h"

struct s_141c81f50_0 *sub_141c81f50(struct s_141c81f50_0 *a1)
{
    *(uint64_u *)a1 = 0x3dcccccd3e800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003e800000;
    a1->f0x10_32 = 0x3fc00000;
    a1->f0x14_16 = 1;
    a1->f0x20_8 = 1;
    a1->f0x24_32 = 100;
    *(uint64_u *)((void *)a1 + 40) = 0x40000000c0000000;
    *(uint64_u *)((void *)a1 + 48) = 0x400000003f4ccccd;
    a1->f0x38_64 = 0x3f8000003f800000;
    a1->f0x18_64 = 0x3e8000003f84e40b;
    return a1;
}
