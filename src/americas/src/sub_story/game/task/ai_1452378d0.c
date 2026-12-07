#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452378d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9fb0.h"

void sub_1452378d0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        sub_1403a9fb0(v1);
        *(uint32_u *)a1 = 0;
    }
    return;
}
