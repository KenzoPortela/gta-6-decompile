#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc850.h"

void sub_145efc850(void *a1, void *a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(a1 + 16);
        return;
    }
    *(uint128_t *)a2 = 0;
    return;
}
