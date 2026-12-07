#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b56d80.h"
#include "americas/src/sub_story/game/renderer/renderer_142078fe0.h"

void sub_143b56d80(uint64_t a1, struct class_14652d440 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652d440;
        *(uint128_u *)((void *)a2 + 8) = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
    }
    return;
}
