#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46600.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8840.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46630.h"

void sub_145a46600(uint64_t a1, struct class_14632c1b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632c1b0;
        sub_145a46630((void *)a2 + 8);
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
