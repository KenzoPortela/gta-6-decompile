#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void *sub_1451fb610(void *a1, void *a2)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)a2, 0xfffffff);
    *(uint32_u *)a1 = v1;
    return a1;
}
