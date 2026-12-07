#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c024a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315b220.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c024a0(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t local_30[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_14315b220(((struct class_1463cdd30 *)(local_30)), a2, a3);
    }
    return;
}

int32_t sub_144c024f0(struct s_144c024f0_0 *a1)
{
    struct s_144c024f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144c024f0_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint32_t local_14;

    v1 = (struct s_144c024f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c024f0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c024f0_32 *)a1->f0x0_64;
            v3 = (struct s_144c024f0_33 *)local_20;
        }
    }
    sub_144c024a0(v3->f0x10_64, &local_14, v1->f0x8_32);
    v6 = local_14;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v6;
    return v6;
}
