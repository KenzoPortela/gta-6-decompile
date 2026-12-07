#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec1d90.h"
#include "americas/src/sub_story/game/script/script_142ae6c00.h"

void sub_145ec1d90(uint64_t a1, struct class_14632c660 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632c660;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
