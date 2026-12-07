#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a280.h"

void sub_14271a280(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a4 * 0x36d0 + (uint64_t)a1 + (uint64_t)a3 * 20;
    if (*(uint32_u *)(v1 + 4) == 0) {
        v2 = 0x1ffff;
    } else {
        v2 = *(uint32_u *)(v1 + 8);
    }
    *(uint32_u *)a2 = v2;
    return;
}
