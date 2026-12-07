#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed6c40.h"

void sub_145ed6c40(struct s_145ed6c40_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x43c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 1088;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 24;
            v4 = v3 - 24;
            if (v3 == 24) break;
            v3 = v4;
        }
    }
    a1->f0x438_64 = 16;
    return;
}
