#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144288810.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/system/system_1442887d0.h"

void sub_144288810(uint64_t a1, struct class_1465c3690 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 3;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->vt = (void *)&g_1465c3690;
    }
    return;
}
