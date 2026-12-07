#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459e60c0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        sub_1459e6110(*(uint64_u *)(a1 + v2 + 8));
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1459e6110(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 0)(a1, 1); return;
}
