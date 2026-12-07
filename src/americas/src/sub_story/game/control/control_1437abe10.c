#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1437abe10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_1437abe80.h"

uint64_t sub_1437abe10(struct s_1437abe10_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_1437abe10_32 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1437abe10_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    while (v2->f0x0_32 != a2) {
        v4 = v3 - 8;
        if (v3 == 8) {
            return v4;
        }
        v2 = (void *)v2 + 8;
        v3 = v4;
    }
    v4 = sub_1437abe80(v2, a3);
    if (v2->f0x4_32 == 0) {
        v5 = a1->f0x4_32 - 1;
        v6 = (v5 << 3) + a1->f0x8_64;
        if (v6 != (uint64_t)v2) {
            v2->f0x0_32 = *(uint32_u *)v6;
            v2->f0x4_32 = *(uint32_u *)(v6 + 4);
            v5 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v5;
        v4 = (uint64_t)a1;
    }
    return v4;
}
