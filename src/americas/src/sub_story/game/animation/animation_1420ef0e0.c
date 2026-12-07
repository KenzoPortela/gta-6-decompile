#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420ef0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"

void *sub_1420ef0e0(struct s_1420ef0e0_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;
    void *v4, *v8;
    uint16_t v5, v6, v10;
    uint64_t v7, v9, v11, v13;
    struct s_1420ef0e0_33 *v12;

    sub_1400716e0(&g_14a95dee8);
    v1 = (uint16_t)a2 < (uint16_t)a3;
    v2 = v1 ? a3 : a2;
    v3 = v1 ? a2 : a3;
    v4 = (void *)a1->f0x8_64;
    v5 = a1->f0x1e_16;
    if (v5 == 0xffff) {
        v6 = 0xffff;
    } else {
        v7 = ((uint64_t)v2 << 32) | v3;
        v6 = v5;
        for (;;) {
            v8 = v4 + ((uint32_t)((uint64_t)v6 * 9) << 4);
            v9 = *(uint64_u *)v8;
            if (v9 == v7) break;
            v10 = *(uint16_u *)(v8 + ((uint64_t)(v9 <= v7) << 1) + 88);
            if (v10 == 0xffff) {
                v6 = 0xffff;
                break;
            }
            v6 = v10;
        }
    }
    v11 = *(uint64_u *)&g_14a95df00;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v12->f0x1440_8 = 1;
        v13 = sub_1400063f0();
        v12->f0x1438_64 = v13;
    } else {
        v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v13 != v11) {
        sub_1402c59f0(&g_14a95dee8);
    }
    return (void *)(v6 != 0xffff ? (uint64_t)v4 + ((uint32_t)((uint64_t)v6 * 9) << 4) : 0);
}
