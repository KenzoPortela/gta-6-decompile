#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7370.h"

void sub_1401a7370(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 >= 1) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = *(uint64_u *)(a2 + (v1 << 3)) + 4496;
            *(uint64_u *)v3 = *(uint64_u *)v3 | 0x80;
            v1 = v2;
        } while ((uint32_t)a1 != v1);
    }
    return;
}
