#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bff7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315bc60.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144bff7d0(uint64_t a1, struct s_144bff7d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_14315bc60_1 *v3;
    uint8_t local_40[16];
    uint8_t local_30[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14315bc60_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_40)));
    }
    sub_14315bc60(((struct class_14670d520 *)(local_30)), v3, a3);
    return;
}

void sub_144bff840(void *a1)
{
    struct s_144bff840_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144bff840_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_144bff840_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bff840_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144bff840_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bff840_33 *)local_20;
        }
    }
    v6 = v1->f0x18_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 8);
    sub_144bff7d0(v3->f0x10_64, ((struct s_140007b80_0 *)(&local_18)), v6);
    return;
}
