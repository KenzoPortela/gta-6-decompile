#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43b70.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb170.h"

void sub_145ed8720(uint64_t a1, struct class_1463e9440 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e9440;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
