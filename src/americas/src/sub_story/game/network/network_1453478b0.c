#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453478b0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

void sub_1453478b0(struct s_1453478b0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    sub_1451c4240(a1);
    a1->f0x0_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x25_8 = a4 | 2;
    a1->f0x24_8 = 0;
    a1->f0x10_64 = 0;
    return;
}
