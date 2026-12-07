#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431604c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_14169e870(void *a1)
{
    struct s_14169e870_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14169e870_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_14169e870_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14169e870_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14169e870_32 *)(*(ptr_u *)a1));
            v3 = (struct s_14169e870_33 *)local_8;
        }
    }
    sub_14169e8f0(v3->f0x10_64, v1->f0x8_32);
    return;
}

void sub_14169e8f0(uint64_t a1, uint32_t a2)
{
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        sub_1431604c0(((struct class_1463cdd30 *)(local_28)), a2);
    }
    return;
}
