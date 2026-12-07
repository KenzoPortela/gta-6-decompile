#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dd9e0.h"
#include "americas/src/sub_story/game/network/network_1458dda40.h"

struct s_1458dd9e0_0 *sub_1458dd9e0(struct s_1458dd9e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0xc078_32 = 0;
    sub_1458dda40((void *)a1 + 0xc07c);
    a1->f0x20_32 = 0;
    a1->f0xc150_8 = 0;
    a1->f0xc158_64 = 0;
    memset((void *)a1 + 48, 0, 257);
    return a1;
}
