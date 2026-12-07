#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bfdf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b86b0.h"

void sub_144bfdf80(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_38[16];

    if (a2 != 0) {
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
            sub_1456b86b0(((struct class_1463cdd30 *)(local_38)), a2, a3, a4);
        }
    }
    return;
}

void sub_144bfdfe0(void *a1)
{
    struct s_144bfdfe0_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    struct s_144bfdfe0_33 *v3;
    uint8_t v5, v9;
    uint64_t local_8;

    v1 = ((struct s_144bfdfe0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bfdfe0_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = (v4 >= (uint64_t)v3) & (v2 <= (uint64_t)v3);
    if (v5 != 1) {
        v6 = (v4 & 0xffffffffffffff00) | v5;
    } else {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        v9 = (uint64_t)&local_8 < v7;
        v6 = (v4 & 0xffffffffffffff00) | v9;
        if (((v8 > 0xffffff) | v9) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_144bfdfe0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bfdfe0_33 *)local_8;
        }
    }
    sub_144bfdf80(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, (v6 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    return;
}
