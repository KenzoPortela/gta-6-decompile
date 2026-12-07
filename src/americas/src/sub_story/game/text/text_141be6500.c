#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be6500.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

void sub_141be6500(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = a2;
    local_18 = a3;
    v1 = sub_144f2a060(&local_14, 4, *(uint32_u *)a1);
    *(uint32_u *)a1 = (uint32_t)sub_144f2a060(&local_18, 4, (uint32_t)v1);
    return;
}
