#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c00fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315f8c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_144c00fc0(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        v1 = 0;
    } else {
        v1 = sub_14315f8c0(((struct s_140014c20_0 *)(local_38)), a2, a3, a4);
    }
    return v1;
}

int8_t sub_144c01010(struct s_144c01010_0 *a1)
{
    struct s_144c01010_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144c01010_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144c01010_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c01010_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c01010_32 *)a1->f0x0_64;
            v3 = (struct s_144c01010_33 *)local_10;
        }
    }
    v6 = sub_144c00fc0(v3->f0x10_64, v1->f0x8_32, ((void *)(v1->f0x10_64)), ((void *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
