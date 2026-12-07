#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1b20.h"
#include "americas/src/sub_story/game/network/network_144f87b90.h"

int32_t sub_1420a1b20(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f87b90(a1, a2, a3, 0);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)v1;
    } else {
        v2 = a4;
    }
    return v2;
}
