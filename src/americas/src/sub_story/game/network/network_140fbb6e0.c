#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140fbb6e0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/control/control_1417f6e80.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"

void sub_140fbb6e0(uint32_t a1, struct s_140fbb6e0_1 *a2)
{
    void *v1, *v4;
    struct s_140fbb6e0_32 *v2;
    uint32_t v3;
    uint64_t v5, v6;

    if (a1 == 0) {
        return;
    }
    v1 = (void *)a2 + (uint64_t)a1 * 24;
    do {
        v2 = (struct s_140fbb6e0_32 *)sub_1441f8c90(a2->f0x0_32);
        if (v2 == NULL) goto continue_b6;
        v3 = a2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)a2->f0x10_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            sub_1417f6e80(v2->f0x78_32, v2->f0x80_64, *(uint32_u *)(v4 + v6 + 8));
            v6 = v6 + 160;
        } while (v5 != v6);
    continue_b6:
        a2 = (void *)a2 + 24;
    } while (a2 != v1);
    return;
}
