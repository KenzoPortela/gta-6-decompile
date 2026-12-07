#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2e0.h"

int32_t sub_14271a2e0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = a1 + (uint64_t)a2 * 20;
    v2 = *(uint32_u *)(v1 + 0x36d4);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v2;
    } else {
        v3 = *(uint32_u *)(v1 + 0x36e0);
    }
    return v3;
}
