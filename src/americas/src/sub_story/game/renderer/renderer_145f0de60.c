#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0de60.h"
#include "americas/src/sub_story/game/network/network_1419e3a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a61c0.h"

void sub_145f0de60(uint64_t a1, struct class_14661d770 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661d770;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
