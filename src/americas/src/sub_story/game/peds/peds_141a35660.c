#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a35660.h"

void sub_141a35660(void *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2 & 0x4000000;
    v2 = (uint32_t)((int32_t)(a2 << 5) >> 31) & 0x1b;
    v3 = (uint32_t)a3 & 0x200;
    *(uint32_u *)a1 = v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 | 4;
    } else {
        v4 = v2;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = v4 | 0x20;
    }
    if (__builtin_expect(!!(a3 < 0), 0)) {
        v4 = v4 | 0x40;
    } else if ((v3 | v1) == 0) {
        return;
    }
    *(uint32_u *)a1 = v4;
    return;
}
