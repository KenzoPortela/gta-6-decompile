#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void sub_142d2f740(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_140504440(a1, a2, a4);
    if (v2 == NULL) {
        *(uint32_u *)a3 = v1;
        return;
    }
    VCALL(v2, 25)(v2, a3); return;
}
