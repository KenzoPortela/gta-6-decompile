#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144962fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14127a230.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"

void sub_144962fb0(void *a1, struct s_14127a230_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t local_10[16];

    if (a2 != NULL) {
        v1 = a6;
        v2 = a5;
        *(ptr_u *)local_10 = (void *)&g_14669d598;
        *(uint32_u *)&local_10[8] = v2;
        *(uint32_u *)&local_10[12] = v1;
        sub_14127a230(a1, a2, a3, a4, local_10);
    }
    return;
}

void sub_144962ff0(void *a1)
{
    struct s_144962ff0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144962ff0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144962ff0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144962ff0_33 *)local_8;
        }
    }
    sub_144962fb0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32);
    return;
}
