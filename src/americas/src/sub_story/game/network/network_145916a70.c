#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916a70.h"
#include "americas/src/sub_story/game/network/network_1457c5810.h"
#include "americas/src/sub_story/game/network/network_145916b10.h"

struct s_145916a70_0 *sub_145916a70(struct s_145916a70_0 *a1)
{
    *(uint64_u *)a1 = 0x3fa0000041200000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f800000;
    a1->f0x10_64 = 0x1900000028a;
    a1->f0x18_32 = 1000;
    a1->f0x1c_64 = 0x3f7333333dcccccd;
    a1->f0x24_64 = 0x100000003;
    sub_1457c5810((void *)a1 + 44);
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    sub_145916b10((void *)a1 + 240);
    sub_145916b10((void *)a1 + 288);
    sub_145916b10((void *)a1 + 336);
    return a1;
}
