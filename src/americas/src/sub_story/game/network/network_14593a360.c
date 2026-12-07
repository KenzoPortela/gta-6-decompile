#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593a360.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_145939870.h"

void sub_14593a360(struct class_146670a50 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_145939870(a1) != 0) {
        a1->f0x438_32 = a2;
        v1 = 10;
    } else {
        v1 = a2;
    }
    sub_14546c910(a1, v1); return;
}
