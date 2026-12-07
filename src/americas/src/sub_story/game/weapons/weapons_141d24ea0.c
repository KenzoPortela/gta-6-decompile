#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24ea0.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"

void sub_141d24ea0(struct s_141d24ea0_0 *a1, struct s_141d24ea0_1 *a2, void *a3)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v7;

    if ((uint8_t)sub_140bb7980(a1, a2, a2->f0x20_64, a3) != 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
        sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint64_t)v3 << 5;
    v6 = 0;
    for (;;) {
        v7 = v4 + v6;
        if (*(uint64_u *)(v7 + 8) == v2 && *(uint64_u *)v7 == v1) break;
        v6 = v6 + 32;
        if (v5 == v6) {
            *(uint64_u *)a3 = *(uint64_u *)a3 + a2->f0x20_64;
            sub_140bb7880(a1, a2, a2->f0x20_64, 0); return;
        }
    }
    return;
}
