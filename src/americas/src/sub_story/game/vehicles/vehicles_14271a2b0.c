#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"

void sub_14271a2b0(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + (uint64_t)a3 * 20;
    if (*(uint32_u *)(v1 + 0x36d4) == 0) {
        v2 = 0x1ffff;
    } else {
        v2 = *(uint32_u *)(v1 + 0x36dc);
    }
    *(uint32_u *)a2 = v2;
    return;
}
