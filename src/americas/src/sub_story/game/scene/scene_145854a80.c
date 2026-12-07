#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854a80.h"
#include "americas/src/sub_story/game/task/ai_1417361a0.h"

void sub_145854a80(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145854a90(a2); return;
}

void *sub_145854a90(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_1417361a0(a1 + 8);
    return a1;
}
