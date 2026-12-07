#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec4a00.h"
#include "americas/src/sub_story/game/script/script_1416a71b0.h"

void sub_145ec4a00(uint64_t a1, struct class_146340320 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146340320;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
