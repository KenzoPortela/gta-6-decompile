#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a89f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a89f90(struct s_143a89f90_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    uint8_t v2;
    struct s_143a89f90_32 *v3;
    uint64_t v6;
    void *v7, *v10;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_149247f34;
    if (v5 != *(uint32_u *)&g_149247f30) {
        v6 = v5;
        v7 = *(ptr_u *)&g_149247f38;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = *(uint32_u *)&g_149247f34;
        v10 = *(ptr_u *)&g_149247f38;
        if (v9 != 0) {
            memcpy(v7, v10, (uint64_t)v9 << 2);
        }
        if (v10 == NULL) {
            v6 = v9;
        } else {
            sub_144d9c130(v10);
            v6 = *(uint32_u *)&g_149247f34;
        }
        *(ptr_u *)&g_149247f38 = v7;
        *(uint32_u *)&g_149247f30 = v8;
    }
    *(uint32_u *)&g_149247f34 = v6 + 1;
    *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = v1;
    return;
}
