#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f7af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1453f7af0(struct s_1453f7af0_0 *a1)
{
    sub_1453f7b30(a1);
    *(uint128_t *)a1 = 0;
    a1->f0x140_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 324) = 0;
    a1->f0x154_16 = 1;
    return;
}

void sub_1453f7b30(struct s_1453f7b30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            v5 = v4 + 64;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)(v4 + 56));
            }
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    a1->f0x34_32 = 0;
    a1->f0x18_16 = 0;
    a1->f0x28_16 = 0;
    return;
}
