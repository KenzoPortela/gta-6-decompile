#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152d790.h"
#include "americas/src/sub_story/game/task/ai_14152d7e0.h"

void *sub_14152d790(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    if ((uint64_t)a2 < a1) {
        v1 = NULL;
    } else {
        v2 = a1 + 256;
        if (v2 <= (uint64_t)a2) {
            v1 = NULL;
        } else {
            v3 = (uint64_t)a2 + (int32_t)sub_14152d7e0(*(uint32_u *)a2) + 4;
            v1 = (void *)(v3 < a1 ? 0 : (v3 >= v2 ? 0 : v3));
        }
    }
    return v1;
}
