#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f800.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

void sub_14238f800(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)a3 = 0;
    v1 = (void *)sub_1409a68c0(a1, a2, (uint32_t)a4);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    ((fn_t)v2)(v1, a3, v2, a4); return;
}
