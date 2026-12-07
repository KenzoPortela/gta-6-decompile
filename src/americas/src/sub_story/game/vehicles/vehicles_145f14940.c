#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14940.h"
#include "americas/src/sub_story/game/network/network_1420e94d0.h"

void sub_145f14940(uint64_t a1, struct class_146608270 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146608270;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
