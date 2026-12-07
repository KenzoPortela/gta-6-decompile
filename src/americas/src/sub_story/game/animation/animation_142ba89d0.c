#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba89d0.h"

void sub_142ba89d0(struct s_142ba89d0_0 *a1)
{
    struct s_142ba89d0_32 *v1, *v4;
    void *v2;
    uint64_t v3;
    uint32_t v5;
    uint8_t local_48[16];

    v1 = (struct s_142ba89d0_32 *)a1->f0x1e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 488;
    do {
        v3 = VCALL(v1, 3)(v1);
        v4 = (struct s_142ba89d0_32 *)v1->f0x18_64;
        if ((uint8_t)v3 == 0) {
            v2 = (void *)v1 + 24;
        } else {
            *(uint32_u *)local_48 = 2;
            *(uint64_u *)&local_48[8] = 0;
            VCALL(v1, 2)(v1, local_48);
            *(uint128_u *)((void *)v1 + 16) = 0;
            v5 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
            *(ptr_u *)v2 = v4;
        }
        v1 = v4;
    } while (v1 != NULL);
    return;
}
