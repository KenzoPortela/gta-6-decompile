#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141611d80.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

void sub_141611d80(struct s_141611d80_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x14_8;
    if (v1 == 1) {
        sub_1452d56f0((void *)a1 + 16);
    } else {
        if (v1 != 2) {
            a1->f0x14_8 = 0;
            return;
        }
        sub_14501e9e0(a1);
    }
    a1->f0x14_8 = 0;
    return;
}
