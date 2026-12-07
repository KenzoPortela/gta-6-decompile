#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c5d50.h"

void sub_1424c5d50(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 8) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461f7600 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
