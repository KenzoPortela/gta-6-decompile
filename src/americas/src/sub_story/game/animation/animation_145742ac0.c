#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_145742ac0(struct s_145742ac0_0 *a1, struct s_145742ac0_1 *a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2;
    v256_t v5;
    struct s_1450cb0e0_0 *v7;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x4_32 - 1;
    v3 = (void *)a1 + v2 * 112;
    v4 = v3 + 16;
    if (v4 != a2) {
        v5 = *(v256_u *)v4;
        *(v256_u *)((void *)a2 + 16) = *(v256_u *)(v3 + 32);
        *(v256_u *)a2 = v5;
        sub_14546b690((void *)a2 + 48, *(uint64_u *)(v3 + 64));
        a2->f0x38_64 = *(uint64_u *)(v3 + 72);
        a2->f0x40_32 = *(uint32_u *)(v3 + 80);
        a2->f0x64_16 = *(uint16_u *)(v3 + 116);
        *(v256_u *)((void *)a2 + 68) = *(v256_u *)(v3 + 84);
        v2 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v2;
    v6 = v1 + v2 * 112 + 48;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, v6);
    }
    *(uint64_u *)v6 = 0;
    return;
}
