#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_1452df830(struct s_1452df830_0 *a1)
{
    struct s_1452df830_33 *v1;
    uint8_t local_a0[92];

    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a0))->ctor_5();
    if ((uint8_t)sub_145156580(a1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2760_8, *(uint32_u *)&local_a0[64], *(uint32_u *)&local_a0[88]) != 0) {
        v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
        if (v1 != NULL) {
            return (v1->f0x2030_8 & 2) >> 1;
        }
    }
    return 0;
}
