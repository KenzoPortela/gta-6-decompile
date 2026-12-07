#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed6c90.h"

void sub_145ed6c90(struct s_145ed6c90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x5c4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 1480;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 32;
            v4 = v3 - 32;
            if (v3 == 32) break;
            v3 = v4;
        }
    }
    a1->f0x5c0_64 = 16;
    return;
}
