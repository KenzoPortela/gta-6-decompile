#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"

void sub_14044f230(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_149e38478;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 7)(v5);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}
