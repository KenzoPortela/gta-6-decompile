#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec200.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ad00.h"

void sub_1422ec200(uint64_t a1, struct class_1461b17c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        a2->f0x24_32 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        a2->vt = (void *)&g_1461b17c0;
    }
    return;
}
