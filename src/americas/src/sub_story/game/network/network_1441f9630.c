#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f9630.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d520.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"

void sub_1441f9630(uint32_t a1, void *a2)
{
    sub_1441f9660(sub_141b1d520(), a1, a2); return;
}

void sub_1441f9660(struct s_1441f9660_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_140504440(a1->f0x20_64, a1->f0x28_32, a2);
    if (v1 == 0) {
        v1 = sub_1441f9410(a1->f0x10_64, a1->f0x18_16, a2);
        if (v1 == 0) {
            return;
        }
    }
    v2 = *(v256_u *)a3;
    *(v256_u *)(v1 + 112) = *(v256_u *)(a3 + 32);
    *(v256_u *)(v1 + 80) = v2;
    return;
}
