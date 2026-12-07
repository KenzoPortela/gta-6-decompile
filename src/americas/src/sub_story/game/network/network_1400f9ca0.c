#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"

void *sub_1400f9ca0(struct s_1400f9ca0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = *(uint32_u *)a2;
        if (v1 >= a1->f0x110_16) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
        if ((uint32_t)v3 == *(uint32_u *)&g_149aae9a8) break;
    }
    return v2;
}
