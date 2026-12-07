#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_145b93570(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(a1 + v2));
        v2 = v2 + 8;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
