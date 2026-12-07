#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442886d0.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/system/system_144288690.h"

void sub_1442886d0(uint64_t a1, struct class_1465c36a0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 4;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->vt = (void *)&g_1465c36a0;
    }
    return;
}
