#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165f5a0.h"

void sub_14165f5a0(struct s_14165f5a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x2c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 712;
    v3 = v2;
    v4 = v1;
    for (; *(uint64_u *)v3 != a2; v4 = v5) {
        v3 = v3 + 24;
        v5 = v4 - 1;
        if (v4 == 1) {
            return;
        }
    }
    v6 = v3 + 24;
    memmove(v3, v6, v2 + (uint64_t)v1 * 24 - (uint64_t)v6);
    v7 = a1->f0x2c4_32;
    a1->f0x2c4_32 = v7 - 1;
    if (v7 == 1) {
        VCALL(a1, 7)(a1); return;
    }
    return;
}
