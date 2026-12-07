#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0ee40.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0cf0.h"
#include "americas/src/sub_story/game/peds/peds_1443f5d90.h"

void sub_145f0ee40(uint64_t a1, struct class_14661a170 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661a170;
    }
    return;
}
