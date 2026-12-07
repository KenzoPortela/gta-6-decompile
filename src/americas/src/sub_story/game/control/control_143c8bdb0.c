#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143c8bdb0.h"
#include "americas/src/sub_story/game/network/network_145efc3a0.h"
#include "americas/src/sub_story/game/network/network_145efc440.h"

void sub_143c8bdb0(struct s_143c8bdb0_0 *a1, void *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v6, v7;
    void *v5;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = 0;
    for (;;) {
        local_54 = v1;
        if (!((*(uint32_u *)(a2 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1)) goto continue_b2;
        if (sub_145efc3a0((void *)a1 + 0x10cd4, v1) == 0) {
            if (a1->f0x10cd8_32 == a1->f0x10cd4_32 * 75 / 100) break;
        }
        v2 = *(uint32_u *)&g_1492dd000;
        if (v2 == 0) goto continue_b2;
        v3 = (int64_t)v2 << 2;
        v4 = 0;
        while (*(uint32_u *)(g_1492dcfec + v4) != v1) {
            v4 = v4 + 4;
            if (v3 == v4) goto continue_b2;
        }
        sub_145efc440((void *)a1 + 0x10cd4, local_50, &local_54);
        v5 = *(ptr_u *)local_50;
        v6 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] != 1) {
            v7 = (uint64_t)v5 + (v6 << 3) + 4;
            *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
        } else {
            *(uint8_t *)(v5 + (v6 << 3) + 4) = 1;
        }
    continue_b2:
        if (v1 == 80) break;
        v1 = v1 + 1;
    }
    return;
}
