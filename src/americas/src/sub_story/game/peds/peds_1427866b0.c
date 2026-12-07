#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427866b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"

void sub_1427866b0(struct s_1427866b0_0 *a1)
{
    void *v1;
    struct s_1427866b0_32 *v2, *v3;

    v1 = (void *)a1 + 32;
    a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    sub_14121cb60(v1);
    v2 = (struct s_1427866b0_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        if (v1 == v2) {
            a1->f0x38_8 = v2->f0x18_8;
            *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v2 + 32);
            *(uint128_u *)((void *)a1 + 78) = *(uint128_u *)((void *)v2 + 46);
            v3 = v2;
        } else {
            sub_140872980((void *)a1 + 40, v2->f0x8_64);
            sub_140a410b0((void *)a1 + 48, v2->f0x10_64);
            v3 = (struct s_1427866b0_32 *)a1->f0x8_64;
            a1->f0x38_8 = v2->f0x18_8;
            *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v2 + 32);
            *(uint128_u *)((void *)a1 + 78) = *(uint128_u *)((void *)v2 + 46);
            if (v3 == NULL) goto L_b6;
        }
        VCALL(v3, 0)(v3, 1);
    L_b6:
        a1->f0x8_64 = 0;
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x64_8 = 0;
    return;
}
