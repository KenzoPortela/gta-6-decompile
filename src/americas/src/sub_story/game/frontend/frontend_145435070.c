#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145435070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145435070(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint128_u *)a1 = 0;
    return;
}
