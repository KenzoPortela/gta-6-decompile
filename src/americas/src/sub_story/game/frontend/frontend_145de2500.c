#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145de2500.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/animation/animation_145b925d0.h"

void sub_145de2500(struct s_145de2500_0 *a1, void *a2, struct s_145de2500_2 *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v7;
    uint32_t v5, v6;
    uint8_t local_39;

    sub_140788f20(a3, a1->f0x10_16);
    if (a3->f0x4c_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a3->f0x38_64;
        v4 = (void *)a1 + v1;
        v5 = *(uint32_u *)(v4 + 24);
        if (v5 > 255) {
            v6 = v5;
        } else {
            sub_145b926c0(&local_39, v5);
            v6 = local_39;
        }
        v7 = v3 + v1;
        *(uint32_u *)v7 = v6;
        v2 = v2 + 1;
        *(uint32_u *)(v7 + 4) = *(uint32_u *)(v4 + 36);
        *(ptr_u *)(v7 + 8) = a2 + *(uint32_u *)(v4 + 28);
        v1 = v1 + 16;
    } while (v2 < a3->f0x4c_16);
    return;
}
