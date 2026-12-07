#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc3b30.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bc3b30(uint32_t a1)
{
    void *v1;

    if (a1 == 8) {
        sub_142bc3b70(); return;
    }
    if (a1 == 1) {
        sub_142bc3b70();
        sub_145ec4070();
        v1 = *(ptr_u *)&g_147bdea68;
        if (v1 != NULL) {
            VCALL(v1, 4)(v1); return;
        }
    }
    return;
}

void sub_142bc3b70(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147bdea68;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}
