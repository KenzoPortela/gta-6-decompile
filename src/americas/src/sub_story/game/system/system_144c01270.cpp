#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c01270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315be40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c01270(uint64_t a1, void *a2)
{
    struct s_144c01270_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_30;
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return;
    }
    v1 = ((struct s_140001830_35 *)(*(ptr_u *)a2));
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_144c01270_32 *)local_30;
        }
    }
    if (v1 != NULL) {
        sub_14315be40(((struct class_1463cdd30 *)(local_28)), v1->f0x10_64);
    }
    return;
}

void sub_144c01310(void *a1)
{
    struct s_144c01310_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_144c01310_33 *v3;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_144c01310_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c01310_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144c01310_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_144c01310_33 *)local_8;
        }
    }
    v6 = v1->f0x8_64;
    local_10 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
        }
    }
    sub_144c01270(v3->f0x10_64, &local_10);
    return;
}
