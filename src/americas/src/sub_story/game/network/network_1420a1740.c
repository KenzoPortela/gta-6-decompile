#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1740.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

void sub_1420a1740(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1400bf810(a1, 0, 0);
    if (v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 48);
        *(uint128_t *)a3 = *(uint128_t *)(v1 + 64);
    }
    return;
}
