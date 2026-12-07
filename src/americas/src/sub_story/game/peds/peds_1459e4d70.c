#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e4d70.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

void sub_1459e4d70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1459e4d80(a2); return;
}

void *sub_1459e4d80(void *a1)
{
    sub_1407cc710(a1);
    sub_1407cc710(a1 + 8);
    sub_1407cc710(a1 + 16);
    sub_1407cc710(a1 + 24);
    sub_1407cc710(a1 + 32);
    sub_1407cc710(a1 + 40);
    sub_1407cc710(a1 + 48);
    sub_1407cc710(a1 + 56);
    return a1;
}
