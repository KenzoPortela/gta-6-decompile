#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bff300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff270.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144bff300(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1;
    uint8_t local_60[16];
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_60))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_60[8]) != 0) {
        v1 = *(uint128_t *)a2;
        local_48 = *(uint128_t *)a3;
        local_38 = v1;
        sub_141fff270(((struct class_14670d520 *)(local_60)), &local_38, &local_48, a4);
    }
    return;
}

void sub_144bff370(void *a1)
{
    struct s_144bff370_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144bff370_33 *v3;
    uint32_t v6;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_144bff370_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bff370_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144bff370_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bff370_33 *)local_30;
        }
    }
    v6 = v1->f0x28_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 8);
    sub_144bff300(v3->f0x10_64, &local_28, &local_18, v6);
    return;
}
