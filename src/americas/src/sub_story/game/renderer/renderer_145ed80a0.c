#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed80a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c31f0.h"

void sub_145ed80a0(uint64_t a1, struct class_1463ea320 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_1463ea320;
        *(uint128_u *)((void *)a2 + 40) = 0;
    }
    return;
}
