#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec5460.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e520.h"

void sub_145ec5460(uint64_t a1, struct class_14634cf60 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 20) = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->vt = (void *)&g_14634cf60;
        a2->f0x38_64 = 0;
    }
    return;
}
