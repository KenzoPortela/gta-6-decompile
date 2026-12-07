#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec1b50.h"
#include "americas/src/sub_story/game/script/script_1416a5880.h"

void sub_145ec1b50(uint64_t a1, struct class_146323fd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146323fd0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
