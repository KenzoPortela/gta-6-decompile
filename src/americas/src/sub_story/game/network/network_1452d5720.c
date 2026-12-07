#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

void sub_1452d5720(struct s_1452d5720_0 *a1)
{
    if ((~a1->f0x8_32 & 0x3fffff) != 0) {
        if (a1->f0x88_8 != 0) {
            sub_1452d56f0((void *)a1 + 144);
            a1->f0x88_8 = 0;
            a1->f0x30_8 = 0;
            a1->f0x8c_32 = 0;
        }
    }
    return;
}
