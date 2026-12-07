#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c03820.h"

int32_t sub_141c03820(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)*(uint64_u *)(a2 + (v1 << 3)) != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!(a1 == v1), 0)) {
            return 0xffffffff;
        }
    }
    return v1;
}
