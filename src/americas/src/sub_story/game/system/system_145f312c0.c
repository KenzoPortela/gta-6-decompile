#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f312c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6240.h"

void sub_145f312c0(uint64_t a1, struct class_146693328 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146693328;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
