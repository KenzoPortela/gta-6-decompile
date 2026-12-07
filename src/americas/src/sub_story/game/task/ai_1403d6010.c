#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d6010.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"

void sub_1403d6010(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14334f420(a2, a3);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
