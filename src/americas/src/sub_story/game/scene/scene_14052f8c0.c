#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f8c0.h"

void sub_14052f8c0(void *a1, uint32_t a2, void *a3)
{
    struct s_14052f8c0_32 *v1;
    struct s_14052f8c0_33 *v2;
    uint16_t v3;
    void *v4;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((0x36548962 % (uint64_t)a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x10_64) {
        if (v1->f0x0_32 != 0x36548962) continue;
        v2 = (struct s_14052f8c0_33 *)v1->f0x8_64;
        v3 = v2->f0x80_16;
        if (v3 >= v2->f0x82_16) break;
        v4 = (void *)v2->f0x78_64;
        v2->f0x80_16 = v3 + 1;
        *(uint128_t *)(v4 + ((uint32_t)v3 << 4)) = *(uint128_t *)a3;
        break;
    }
    return;
}
