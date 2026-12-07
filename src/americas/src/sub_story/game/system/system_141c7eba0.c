#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7eba0.h"

void sub_141c7eba0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465ec5b0 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
