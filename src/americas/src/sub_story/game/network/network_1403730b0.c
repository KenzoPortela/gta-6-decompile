#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403730b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"

void sub_1403730b0(struct s_1403730b0_0 *a1, struct s_1403730b0_1 *a2, uint32_t a3)
{
    struct s_1403730b0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_1403730b0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_1403730f0(v1->f0x50_64, local_28);
        sub_14521ffa0(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_1403730f0(struct s_1403730f0_0 *a1, struct s_140373130_2 *a2)
{
    uint8_t v1;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        v1 = a1->f0x482_8;
        local_18 = a1->f0x400_64;
        sub_140373130(&local_18, v1, a2);
    }
    return;
}

void sub_140373130(void *a1, uint8_t a2, struct s_140373130_2 *a3)
{
    *(uint128_t *)a3 = 0;
    a3->f0x0_32 = a2 >> 6;
    a3->f0x4_64 = *(uint64_u *)a1;
    return;
}
