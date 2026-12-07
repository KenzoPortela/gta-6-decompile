#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"

void sub_145406bf0(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab83cd0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 5)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
