#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"

void sub_14005b6d0(struct s_14005b6d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x20c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 528;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 2);
    if (v6 != v3) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x20c_32 - 1;
    }
    a1->f0x20c_32 = v5;
    return;
}
