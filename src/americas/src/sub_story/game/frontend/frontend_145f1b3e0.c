#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_145f1b3e0(struct s_145f1b3e0_0 *a1, struct s_145f1b3e0_0 *a2)
{
    struct s_145f1b3e0_0 *v1, *v5;
    uint64_t v2, v3, v4;

    a2->f0x0_64 = (uint64_t)a2;
    a2->f0x8_64 = (uint64_t)a2;
    a2->f0x38_64 = 0;
    *(uint128_u *)&a2->f0x28_64 = 0;
    v1 = (struct s_145f1b3e0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        a2->f0x28_64 = (uint64_t)a1;
        return;
    }
    v2 = a2->f0x48_64;
    v3 = v2;
    while (v1->f0x48_64 != v2) {
        v4 = (uint64_t)v1 + (v3 >> 63 << 3) + 48;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            *(ptr_u *)v4 = a2;
            a2->f0x28_64 = (uint64_t)v1;
            return;
        }
        v1 = v5;
        v3 = v3 << 1;
    }
    a2->f0x8_64 = v1->f0x8_64;
    a2->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)a2;
    *(ptr_u *)a2->f0x8_64 = a2;
    return;
}
