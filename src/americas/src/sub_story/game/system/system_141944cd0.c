#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141944cd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_141944cd0(struct s_141944ce0_0 *a1, void *a2)
{
    sub_141944ce0(a1, a2, a2 + 4); return;
}

void sub_141944ce0(struct s_141944ce0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x20_32;
    v2 = (void *)a1 + (v1 << 2);
    if (__builtin_expect(!!(v2 != a3), 0)) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = v3 + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = v4 + 4;
        } while (v3 != v2);
        v1 = a1->f0x20_32;
    }
    a1->f0x20_32 = (uint32_t)v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 2);
    return;
}
