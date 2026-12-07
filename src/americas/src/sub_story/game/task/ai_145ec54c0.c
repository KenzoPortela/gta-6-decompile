#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec54c0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

void sub_145ec54c0(uint64_t a1, struct class_1466a69c0 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 20) = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_1466a69c0;
        *(uint128_u *)((void *)a2 + 40) = 0;
    }
    return;
}
