#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce210.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"

void sub_1423ce210(uint64_t a1, struct class_1461ce4c8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461ce4c8;
        a2->f0xa8_64 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a2->f0x28_64 = 0;
        *(uint128_u *)((void *)a2 + 116) = 0;
        a2->f0x98_32 = 0;
        *(uint128_u *)((void *)a2 + 136) = 0;
    }
    return;
}
