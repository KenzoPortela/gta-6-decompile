#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f6590.h"

void sub_1401f6590(void *a1)
{
    uint32_t v1, v2;

    do {
        v1 = *(uint32_u *)a1;
        v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x80000000);
    } while (v1 != v2);
    return;
}
