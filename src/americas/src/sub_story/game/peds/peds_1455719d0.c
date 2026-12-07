#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455719d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1455719d0(struct class_1463c2af0 *a1)
{
    struct s_1455719d0_33 *v1;

    v1 = (struct s_1455719d0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1->f0x13fc_8 == 1) {
        *(uint128_t *)((void *)a1 + 992) = *(uint128_t *)((void *)v1 + 4976);
    }
    return;
}
