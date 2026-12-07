#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9180.h"

int8_t sub_1455c9180(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    *(uint64_u *)a1 = v1;
    v2 = v1 == *(uint64_u *)a3;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint64_u *)a1 = *(uint64_u *)a2;
    }
    return v2;
}
