#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418182c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315de90.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void *sub_1418182c0(struct s_1418182c0_0 *a1)
{
    struct s_1418182c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1418182c0_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_1418182c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1418182c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1418182c0_32 *)a1->f0x0_64;
            v3 = (struct s_1418182c0_33 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_141818360)(v3->f0x10_64, v1->f0x8_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void sub_141818360(uint64_t a1, uint32_t a2)
{
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        sub_14315de90(((struct s_140014c20_0 *)(local_28)), a2);
    }
    return;
}
