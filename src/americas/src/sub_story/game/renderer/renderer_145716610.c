#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145716610.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

void sub_145716610(struct s_145716610_0 *a1, void *a2)
{
    struct s_145716610_32 *v1;
    struct s_145716610_33 *v2;

    v1 = (struct s_145716610_32 *)sub_144f46f20(a1->f0x0_64, a1->f0x8_16, 0);
    if (v1 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1400cc7a0)(a2, a1->f0x10_64, 0); return;
    }
    v2 = (struct s_145716610_33 *)v1->f0x12d8_64;
    if (v2 == NULL) {
        v2 = (struct s_145716610_33 *)v1->f0x12d0_64;
    }
    if (v2->f0x21_8 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 3984);
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1400cc7a0)(a2, a1->f0x10_64, 0); return;
}
