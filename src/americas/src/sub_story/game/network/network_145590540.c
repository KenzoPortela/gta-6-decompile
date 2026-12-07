#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145590540.h"
#include "americas/src/sub_story/game/network/network_144f87b90.h"

uint64_t sub_145590540(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = sub_144f87b90(a1, a2, a3, 0);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint64_u *)v1;
    } else {
        v2 = 0;
    }
    return v2;
}
