#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142670e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_142670e70(uint32_t a1)
{
    struct s_142670e70_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11;
    void *v4, *v9;
    struct s_142670e70_33 *v6;

    if (a1 != 4) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9ec938;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_1450df6c0(v4 + v5 * v1->f0x8_32, 0);
            }
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    v6 = *(ptr_u *)&g_14abbe2e8;
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        return;
    }
    v8 = v7 - 1;
    do {
        v9 = (void *)v6->f0x0_64;
        v10 = v8 & 0x1ffff;
        v11 = ~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2)) & v6->f0x30_32;
        if (((v9 == NULL) | (v11 != 0)) == 0) {
            sub_141363ea0(v9 + v10 * v6->f0x8_32, ((uint64_t)v11 & 0xffffffffffffff00) | 1);
        }
        v8 = v8 - 1;
    } while (v8 != -1);
    return;
}
