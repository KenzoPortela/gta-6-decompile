#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b26e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/animation/animation_145b26f20.h"
#include "americas/src/sub_story/game/animation/animation_145b26fe0.h"

void sub_145b26e40(struct s_145b26e40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    struct class_1463bd850 *v3;
    struct s_145b26e40_32 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = sub_145b26f20(a2);
    if ((uint32_t)v1 > 127) {
        return;
    }
    v2 = (uint32_t)v1;
    if (*(uint8_t *)(g_149e1dae0 + v2) != 0) {
        return;
    }
    if (*(uint64_u *)(g_149e1db68 + v2 * 216) == 0) {
        return;
    }
    v3 = (struct class_1463bd850 *)((void * (*)(FD_ANYARGS))sub_14130ca10)(96);
    if (v3 != NULL) {
        ((struct class_1463bd850 *)(v3))->ctor_3((uint32_t)v1);
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_145b26e40_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
        if (v6 != NULL) {
            sub_14183f7c0(v6->f0x9c_32, ((struct s_14183eea0_39 *)(v3)));
        }
    }
    local_28 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_28)), ((struct s_1400016d0_33 *)(v3)), 141, 0.0, 0, 0, 0, 0, 0);
    return;
}
