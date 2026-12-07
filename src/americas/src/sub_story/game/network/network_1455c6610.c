#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6610.h"

int8_t sub_1455c6610(struct s_1455c6610_0 *a1)
{
    uint8_t v1;

    if ((a1->f0x60_64 != 0 && a1->f0x93_8 != 1) || (a1->f0xd0_64 != 0 && a1->f0x103_8 != 1) || (a1->f0x140_64 != 0 && a1->f0x173_8 != 1) || (a1->f0x1b0_64 != 0 && a1->f0x1e3_8 != 1) || (a1->f0x220_64 != 0 && a1->f0x253_8 != 1) || (a1->f0x290_64 != 0 && a1->f0x2c3_8 != 1) || (a1->f0x300_64 != 0 && a1->f0x333_8 != 1) || (a1->f0x370_64 != 0 && a1->f0x3a3_8 != 1)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}
