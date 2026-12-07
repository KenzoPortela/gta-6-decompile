#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429c8f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"

void sub_1429c8f50(uint64_t a1, struct class_14630b910 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14630b910;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        sub_1405d1570((void *)a2 + 24);
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
