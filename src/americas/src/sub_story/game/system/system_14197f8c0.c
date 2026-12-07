#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14197f8c0.h"

int8_t sub_14197f8c0(void *a1, void *a2)
{
    uint64_t v1;
    int64_t v2;
    void *v3;
    uint8_t v4;
    uint64_t local_20;

    local_20 = 0;
    if (__builtin_expect(!!(*(uint8_t *)a1 == 48), 0)) {
        v1 = ((*(uint8_t *)(a1 + 1) - 88) & 0xdf) == 0 ? (uint32_t)16 : 10;
    } else {
        v1 = 10;
    }
    v2 = _strtoi64(a1, &local_20, v1);
    v3 = (void *)local_20;
    if (v3 != a1 && *(uint8_t *)v3 == 0) {
        *(uint64_u *)a2 = v2;
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}
