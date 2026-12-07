#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1437e13a0.h"

int8_t sub_1437e13a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 - 1;
    for (;;) {
        v2 = (int32_t)v1 > -1;
        if ((int32_t)v1 < 0) break;
        if (*(uint32_u *)(a2 + (uint64_t)((uint32_t)v1 & 0x7fffffff) * 44) != a3) {
            v1 = v1 - 1;
        } else {
            break;
        }
    }
    return v2;
}
