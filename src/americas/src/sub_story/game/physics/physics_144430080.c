#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144430080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1453d2f30.h"
#include "americas/src/sub_story/game/animation/animation_145598a70.h"
#include "americas/src/sub_story/game/audio/audio_145598b00.h"

void *sub_144430080(struct s_144430080_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    void *v2, *v8, *v18;
    uint64_t v3, v5, v7, v9, v15, v19, v20, v21, v23;
    uint16_t v4, v11, v12, v13, v14, v16, v17;
    struct s_144430080_33 *v6, *v22;
    uint32_t v10;
    uint64_t local_38;

    sub_1400716e0(&g_14a95dee8);
    v1 = (uint16_t)a2 < (uint16_t)a3;
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)(v1 ? a3 : a2) << 32) | (v1 ? a2 : a3);
    v4 = a1->f0x1e_16;
    for (;;) {
        if (v4 == 0xffff) {
            v5 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v6->f0x1440_8 = 1;
                v7 = sub_1400063f0();
                v6->f0x1438_64 = v7;
            } else {
                v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v7 != v5) {
                sub_1402c59f0(&g_14a95dee8);
            }
            local_38 = (uint64_t)&g_14a95dee8;
            sub_1400fd6e0(&g_14a95dee8);
            if (a1->f0x4_16 == 0xffff) {
                sub_14098cf70(&local_38);
                v8 = NULL;
                break;
            }
            v8 = (void *)(a1->f0x8_64 + a1->f0x4_16 * a1->f0x14_32);
            a1->f0x4_16 = *(uint16_u *)v8;
            a1->f0x6_16 = a1->f0x6_16 - 1;
            sub_145598a70(v8, v3);
            sub_145598b00(v8);
            v9 = a1->f0x8_64;
            v10 = (uint64_t)v8 - v9;
            v11 = v10 / a1->f0x14_32;
            v12 = a1->f0x18_16;
            if (v12 == 0) {
                v13 = (v10 >> 4) * 0xffff8e39;
                a1->f0x18_16 = v13;
                a1->f0x1a_16 = v13;
                *(uint16_u *)(v8 + 76) = 0;
                v14 = 0;
            } else {
                v15 = v9 + ((uint32_t)((uint64_t)v12 * 9) << 4) + 76;
                v16 = *(uint16_u *)v15;
                *(uint16_u *)(v8 + 76) = v16;
                v17 = (v10 >> 4) * 0xffff8e39;
                *(uint16_u *)(v16 == 0 ? (uint64_t)&a1->f0x18_16 : v9 + ((uint32_t)((uint64_t)v16 * 9) << 4) + 78) = v17;
                *(uint16_u *)v15 = v17;
                v14 = v12;
            }
            *(uint16_u *)(v8 + 78) = v14;
            a1->f0x1c_16 = a1->f0x1c_16 + 1;
            sub_1453d2fe0(v2, (void *)a1 + 30, v11, v3);
            sub_14098cf70(&local_38);
            break;
        }
        v18 = v2 + ((uint32_t)((uint64_t)v4 * 9) << 4);
        v19 = *(uint64_u *)v18;
        if (v19 != v3) goto continue_1444300db;
        v20 = v4 * a1->f0x14_32;
        v21 = *(uint64_u *)&g_14a95df00;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v22->f0x1440_8 = 1;
            v23 = sub_1400063f0();
            v22->f0x1438_64 = v23;
        } else {
            v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        v8 = v2 + v20;
        if (v23 != v21) {
            sub_1402c59f0(&g_14a95dee8);
        }
        return v8;
    continue_1444300db:
        v4 = *(uint16_u *)(v18 + ((uint64_t)(v19 <= v3) << 1) + 88);
    }
    return v8;
}
