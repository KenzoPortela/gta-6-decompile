#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bfefc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144bfefc0(uint64_t a1, uint128_t a2)
{
    uint8_t local_30[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
        sub_140249ad0(((struct s_140014c20_0 *)(local_30)), a2);
    }
    return;
}

void sub_144bff010(void *a1)
{
    struct s_144bff010_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144bff010_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144bff010_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bff010_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144bff010_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bff010_33 *)local_8;
        }
    }
    sub_144bfefc0(v3->f0x10_64, v1->f0x8_32);
    return;
}
