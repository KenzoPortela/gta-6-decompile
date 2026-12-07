#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140d1a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448158e0.h"
#include "americas/src/sub_story/game/physics/physics_144815d30.h"
#include "americas/src/sub_story/game/physics/physics_144815e20.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145b534f0.h"

void sub_140d1a6d0(struct s_140d1a6d0_0 *a1, struct s_140d1a6d0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140d1a6d0_32 *v1, *v15;
    uint64_t v2, v4, v5, v8, v9, v13, v14;
    struct s_140d1a6d0_33 *v3;
    struct s_140d1a6d0_34 *v6;
    uint32_t v7, v10, v11, v12;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = (struct s_140d1a6d0_32 *)sub_140d1a880(a3);
    if (a2 != NULL) {
        v2 = a2->f0x20_64;
        v3 = (struct s_140d1a6d0_33 *)(v2 != 1 ? v2 + (uint64_t)a2 + 32 : 0);
        v4 = (uint64_t)a2->f0x1c_32 & 0x7fffffff;
        if (v4 != 0) {
            v5 = (v4 << 3) + (v4 << 6);
            do {
                if (v3->f0x40_32 != 0x916389c1) goto continue_140d1a728;
                sub_144debac0(&local_48, sub_144d9e2f0(v3, 0x916389c1));
                v6 = (struct s_140d1a6d0_34 *)sub_144f99560(local_48);
                if (v6 != NULL) {
                    v7 = (v6->f0x24_32 & 0x7fffffff) + (v6->f0x14_32 & 0x7fffffff);
                    if (v7 != 0) {
                        v8 = (((uint64_t)v7 << 3) + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v9 = (uint64_t)local_68 - v8;
                        *(uint32_u *)&local_40[4] = 0;
                        *(uint64_u *)&local_40[8] = v9;
                        *(uint32_u *)local_40 = v7;
                        sub_1448158e0(v6, local_40);
                        v10 = *(uint32_u *)&local_40[4];
                        if (v10 != 0) {
                            v11 = v1->f0x4_32;
                            v12 = v11 + v10;
                            v13 = (((uint64_t)v12 << 3) + 15) & 0xfffffffffffffff0;
                            __chkstk();
                            v14 = *(uint64_u *)&local_40[8];
                            *(uint32_u *)&local_30[4] = 0;
                            *(uint64_u *)&local_30[8] = v9 - v13;
                            *(uint32_u *)local_30 = v12;
                            *(uint64_u *)local_68 = v14;
                            *(uint32_u *)&local_68[8] = v10;
                            *(uint64_u *)local_58 = v1->f0x8_64;
                            *(uint32_u *)&local_58[8] = v11;
                            sub_144815d30(local_58, local_68, local_30);
                            v15 = (struct s_140d1a6d0_32 *)sub_144f97130(48);
                            if (v15 != NULL) {
                                sub_145b534f0(v15, *(uint64_u *)&local_30[8], *(uint32_u *)&local_30[4], 0);
                            }
                            a1->f0x0_64 = (uint64_t)v15;
                            a1->f0x8_8 = 1;
                            return;
                        }
                    }
                }
                break;
            continue_140d1a728:
                v3 = (void *)v3 + 72;
                v5 = v5 - 72;
            } while (v5 != 0);
        }
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = 0;
    return;
}

void *sub_140d1a880(uint64_t a1)
{
    if (*(int32_u *)&g_149e4f660 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4f660);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149e4f660 == -1) {
            sub_145b534f0(&g_149e4f630, &g_146d7eee0, 2, 1);
            atexit(sub_144815e20);
            sub_1455db934(&g_149e4f660);
        }
    }
    if (*(int32_u *)&g_149e4f698 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4f698);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149e4f698 == -1) {
            sub_145b534f0(&g_149e4f668, &g_146d7eef0, 2, 1);
            atexit(sub_144815e70);
            sub_1455db934(&g_149e4f698);
        }
    }
    return (uint8_t)a1 != 0 ? (void *)&g_149e4f668 : (void *)&g_149e4f630;
}
