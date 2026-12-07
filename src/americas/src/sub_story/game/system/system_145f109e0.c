#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f109e0.h"
#include "americas/src/sub_story/game/system/system_1420e3930.h"
#include "americas/src/sub_story/game/peds/peds_145e4b3c0.h"

void sub_145f109e0(uint64_t a1, struct class_146613cd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146613cd0;
    }
    return;
}
