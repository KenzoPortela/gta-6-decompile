#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void *sub_142d2fd30(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return (void *)(uint64_t)a4;
    }
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 23)(v1, v2, a3);
}
