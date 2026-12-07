#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c013f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315c260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c013f0(uint64_t a1, void *a2)
{
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_14315c260(*(uint64_u *)&local_28[8], a2);
    }
    return;
}

int32_t sub_144c01440(struct s_144c01440_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_144c01440_32 *v2;
    uint32_t v5;
    uint64_t local_20;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_20 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144c01440_32 *)local_20;
        }
    }
    sub_144c013f0(v2->f0x10_64, &local_14);
    v5 = local_14;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return v5;
}
