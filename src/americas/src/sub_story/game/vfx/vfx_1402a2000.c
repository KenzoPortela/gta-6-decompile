#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2000.h"

void sub_1402a2000(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&g_1475ddbe0, 0xffffffff);
    }
    return;
}
