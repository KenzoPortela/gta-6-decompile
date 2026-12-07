#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"

void sub_1452d56f0(struct s_1452d56f0_0 *a1)
{
    if (((uint32_t)a1->f0x0_16 & 0x3fff) != 0) {
        sub_1404dfad0(a1);
        a1->f0x0_16 = 0;
    }
    return;
}
