#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bfe750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_144bfe750(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_20))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v1 = 0;
    } else {
        v1 = sub_140e21ce0(((struct class_14670d520 *)(local_20)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return v1;
}

int8_t sub_144bfe790(struct s_144bfe790_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_144bfe790_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144bfe790_32 *)local_10;
        }
    }
    v5 = sub_144bfe750(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
