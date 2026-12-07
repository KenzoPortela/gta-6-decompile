#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c016a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_1431602a0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c016a0(uint64_t a1)
{
    uint8_t local_20[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_20))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        sub_1431602a0(((struct class_1463cdd30 *)(local_20)));
    }
    return;
}

void sub_144c016e0(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_144c016e0_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)*(uint64_u *)a1));
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144c016e0_32 *)local_8;
        }
    }
    sub_144c016a0(v2->f0x10_64);
    return;
}
