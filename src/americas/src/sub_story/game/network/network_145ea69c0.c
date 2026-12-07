#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea69c0.h"

int8_t sub_145ea69c0(void *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;
    uint64_t local_20;

    *(uint64_u *)a2 = 0;
    v1 = *(uint8_t *)a1;
    if (__builtin_expect(!!(v1 == 45), 0)) {
        return 0;
    }
    local_20 = 0;
    if (v1 != 48) {
        v2 = 10;
    } else {
        v2 = ((*(uint8_t *)(a1 + 1) - 88) & 0xdf) == 0 ? (uint32_t)16 : 10;
    }
    v3 = _strtoui64(a1, &local_20, v2);
    v4 = (void *)local_20;
    if (__builtin_expect(!!(v4 != a1 && *(uint8_t *)v4 == 0), 1)) {
        *(uint64_u *)a2 = v3;
        return 1;
    }
    return 0;
}
