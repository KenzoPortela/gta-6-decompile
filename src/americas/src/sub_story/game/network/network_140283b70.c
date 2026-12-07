#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283b70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

uint64_t sub_140283b70(uint64_t a1, void *a2)
{
    return sub_140283b80(a1, a2);
}

uint64_t sub_140283b80(uint64_t a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = VCALL(a2, 3)(a2);
        a1 = *(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16) + 32);
    }
    return a1;
}
