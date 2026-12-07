#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ec30.h"
#include "americas/src/sub_story/game/weapons/weapons_1442f3630.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ec70.h"

void sub_145a9ec30(uint64_t a1, struct class_1465d5730 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d5730;
        sub_145a9ec70((void *)a2 + 8);
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
    }
    return;
}
