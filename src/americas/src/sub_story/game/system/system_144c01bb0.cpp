#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c01bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_1431619e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_144c01bb0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        v1 = 0;
    } else {
        v1 = sub_1431619e0(((struct class_1463cdd30 *)(local_38)), a2, a3, a4);
    }
    return v1;
}

int8_t sub_144c01c00(struct s_144c01c00_0 *a1)
{
    struct s_144c01c00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144c01c00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144c01c00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c01c00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c01c00_32 *)a1->f0x0_64;
            v3 = (struct s_144c01c00_33 *)local_10;
        }
    }
    v6 = sub_144c01bb0(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
