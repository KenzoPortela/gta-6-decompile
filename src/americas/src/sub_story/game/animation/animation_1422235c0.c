#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422235c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/peds/peds_140bd31e0.h"
#include "americas/src/sub_story/game/animation/animation_1422234e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1422235c0(struct s_1422235c0_0 *a1, struct s_1422235c0_1 *a2)
{
    void *v1;
    struct s_1422235c0_32 *v2, *v3;
    struct s_1422235c0_33 *v4, *v6;
    struct s_1422235c0_34 *v5;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = (struct s_1422235c0_32 *)a1->f0x30_64;
    if ((void *)v2 == a2) {
        a1->f0x30_64 = v2->f0x28_64;
        a2->f0x28_64 = 0;
        v3 = (struct s_1422235c0_32 *)a1->f0x30_64;
        if (v3 == NULL) {
            a1->f0x38_64 = 0;
        } else {
            v3->f0x30_64 = 0;
        }
    } else {
        v4 = (struct s_1422235c0_33 *)a1->f0x38_64;
        if ((void *)v4 != a2) {
            v5 = (struct s_1422235c0_34 *)a2->f0x28_64;
            *(ptr_u *)(a2->f0x30_64 + 40) = v5;
            v5->f0x30_64 = a2->f0x30_64;
            *(uint128_u *)&a2->f0x28_64 = 0;
        } else {
            a1->f0x38_64 = v4->f0x30_64;
            a2->f0x30_64 = 0;
            v6 = (struct s_1422235c0_33 *)a1->f0x38_64;
            if (v6 != NULL) {
                v6->f0x28_64 = 0;
            }
        }
    }
    a1->f0x40_64 = a1->f0x40_64 - 1;
    sub_144d9dab0(v1); return;
}
