#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f31090.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf210.h"

void sub_145f31090(uint64_t a1, struct class_146694318 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146694318;
        a2->f0x8_64 = (uint64_t)&g_14671dfe8;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
