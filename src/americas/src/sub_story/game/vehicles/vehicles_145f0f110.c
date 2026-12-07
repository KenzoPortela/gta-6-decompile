#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f110.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1200.h"

void sub_145f0f110(uint64_t a1, struct class_146619690 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619690;
        a2->f0x14_32 = 0;
        a2->f0x18_64 = 0;
    }
    return;
}
