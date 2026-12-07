#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453d4600.h"

int32_t sub_1453d4600(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(sub_overflow_s32(0, a3) || a1 == a3), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    for (v2 = v1; v1 != -1; a2 = (uint64_t)a2 + 8, v1 = *(uint32_u *)a2, v2 = v1) {
        if (v2 == a3) {
            return *(uint32_u *)(a2 + 4);
        }
    }
    return 0xffffffff;
}
