#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14197f930.h"

int8_t sub_14197f930(void *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint8_t v3;
    uint64_t local_20;

    local_20 = 0;
    v1 = strtod(a1, &local_20);
    v2 = (void *)local_20;
    if (__builtin_expect(!!(v2 != a1 && *(uint8_t *)v2 == 0), 0)) {
        *(uint64_u *)a2 = v1;
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}
