#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e1060.h"

int8_t sub_1418e1060(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint8_t v2, v5;
    void *v4;
    uint64_t local_28;
    uint32_t local_1c;

    local_28 = 0;
    _set_errno(0);
    if (__builtin_expect(!!(*(uint8_t *)a1 == 48), 0)) {
        if (((uint32_t)*(uint8_t *)(a1 + 1) | 0x20) != 120) {
            v1 = strtoll(a1, &local_28, 10);
            v2 = (v1 == 0x7fffffffffffffff) | (v1 << 1 == 0);
        } else {
            v1 = strtoull(a1 + 2, &local_28, 16);
            v3 = v1 + 1;
            v2 = v3 < 2;
        }
    } else {
        v1 = strtoll(a1, &local_28, 10);
        v2 = (v1 == 0x7fffffffffffffff) | (v1 << 1 == 0);
    }
    *(uint64_u *)a2 = v1;
    v4 = (void *)local_28;
    if (__builtin_expect(!!(v4 == a3), 0)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return 1;
        }
    } else {
        v5 = *(uint8_t *)v4 == 0;
        if (__builtin_expect(!!((v5 & v2) == 0), 1)) {
            return v5;
        }
    }
    _get_errno(&local_1c);
    return local_1c != 34;
}
