#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cb00.h"

void sub_143b5cb00(uint64_t a1, struct class_14652d380 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652d380;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
