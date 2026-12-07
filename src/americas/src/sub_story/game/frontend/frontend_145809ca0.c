#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ca0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

void sub_145809ca0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145809cb0(a2); return;
}

void *sub_145809cb0(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_1407cc710(a1 + 4);
    sub_1407cc710(a1 + 12);
    return a1;
}
