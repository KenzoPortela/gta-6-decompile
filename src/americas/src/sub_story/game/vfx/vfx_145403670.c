#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"

void *sub_145403670(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a1 = v1 == 1 ? v1 : (uint64_t)a2 - (uint64_t)a1 + v1;
    return a1;
}
