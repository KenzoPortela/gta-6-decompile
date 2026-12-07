#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c003d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c003d0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        sub_14315d550(((struct class_14670d520 *)(local_38)), a2, a3, a4);
    }
    return;
}

void sub_144c00420(void *a1)
{
    struct s_144c00420_32 *v1;
    uint64_t v2, v4, v7, v8, v9;
    struct s_144c00420_33 *v3;
    uint8_t v5, v6, v10;
    uint64_t local_8;

    v1 = ((struct s_144c00420_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c00420_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = v2 <= (uint64_t)v3;
    v6 = (v4 >= (uint64_t)v3) & v5;
    if (v6 != 1) {
        v7 = (v4 & 0xffffffffffffff00) | v6;
        v8 = (v2 & 0xffffffffffffff00) | v5;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v9;
        v10 = (uint64_t)&local_8 < v9;
        v7 = (v4 & 0xffffffffffffff00) | v10;
        if (((v8 > 0xffffff) | v10) == 0) {
            v8 = v8 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v8) = 1;
            v1 = ((struct s_144c00420_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144c00420_33 *)local_8;
        }
    }
    sub_144c003d0(v3->f0x10_64, v1->f0x8_32, (v8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), (v7 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    return;
}
