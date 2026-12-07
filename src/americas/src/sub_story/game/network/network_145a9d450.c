#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d450.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"

struct s_145a9d450_0 *sub_145a9d450(struct s_145a9d450_0 *a1)
{
    a1->f0x0_8 = 1;
    *(uint64_u *)((void *)a1 + 16) = 0xbfa66666bf800000;
    *(uint64_u *)((void *)a1 + 24) = 0xbf8000003f4ccccd;
    *(uint64_u *)((void *)a1 + 32) = 0xbfc00000c00ccccd;
    *(uint64_u *)((void *)a1 + 40) = 0xc00ccccd3f4ccccd;
    a1->f0x30_64 = 0x200000002;
    return a1;
}
