#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a68a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d87b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"
#include "americas/src/sub_story/game/task/ai_141cfc1e0.h"

void sub_145a68a20(struct s_145a68a20_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4, *v5;

    v1 = sub_14078c500(a1, a2);
    if (v1 == 0) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)v1 + 68) != 0) {
        v2 = 0;
        do {
            sub_141cfc1e0(a1, a2, v2);
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < *(uint32_u *)(*(uint64_u *)v1 + 68));
    }
    v4 = (void *)a1 + ((uint64_t)a2 << 5);
    v5 = v4 + 40;
    memmove(v4 + 8, v5, (void *)a1 + ((uint64_t)a1->f0x4_32 << 5) + 8 - (uint64_t)v5);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
