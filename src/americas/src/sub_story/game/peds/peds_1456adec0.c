#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456adec0.h"
#include "americas/src/sub_story/game/peds/peds_1402ba3c0.h"

int8_t sub_1456adec0(struct s_1456adec0_0 *a1)
{
    void *v1;
    struct s_1456adec0_32 *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1456adec0_32 *)VCALL(v1, 9)(v1, 2032, 2048, 0);
    if (v2 != NULL) {
        v2->f0x20_64 = (uint64_t)a1;
        v2->f0x10_32 = 0;
        sub_1402ba3c0(v2);
        v2->f0x0_64 = a1->f0x20_64;
        v2->f0x8_64 = (uint64_t)&a1->f0x20_64;
        *(ptr_u *)(a1->f0x20_64 + 8) = v2;
        a1->f0x20_64 = (uint64_t)v2;
    }
    return v2 != NULL;
}
