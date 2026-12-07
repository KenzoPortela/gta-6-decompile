#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec5490.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"

void sub_145ec5490(uint64_t a1, struct class_1466a6a00 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 20) = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1466a6a00;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
    }
    return;
}
