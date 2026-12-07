#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142556890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_142556840.h"
#include "americas/src/sub_story/game/physics/physics_142c76c60.h"
#include "americas/src/sub_story/game/animation/animation_144691f90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"
#include "americas/src/sub_story/game/system/system_145eb50b0.h"

void sub_142556890(struct s_142556890_0 *a1, uint8_t a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v9, v11, v12;
    struct s_142556890_33 *v3;
    struct s_142556890_34 *v4;
    struct s_142556890_35 *v5, *v6;
    struct s_142556890_37 *v7;
    uint8_t v8, v10;
    uint128_t v13, v14;
    void *v15, *v19;
    struct s_144f3ea40_0 *v16;
    struct s_144691f90_0 *v17;
    struct s_1457c4300_0 *v18;
    uint8_t local_13a;
    uint8_t local_139;
    uint8_t local_138[32];
    uint8_t local_104[19];
    uint8_t local_f0[36];
    uint8_t local_c8[74];
    uint8_t local_78[16];
    uint8_t local_68[48];

    local_139 = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = (struct s_142556890_33 *)sub_144da10f0(v1);
    v4 = (struct s_142556890_34 *)sub_1450e1520(v1);
    if (v3 == NULL || v2 == 0 || v4 == NULL) {
        return;
    }
    v5 = (struct s_142556890_35 *)v4->f0x88_64;
    v6 = v5 != NULL ? v5 : (struct s_142556890_35 *)&g_14abb6900;
    if (v6->f0x0_64 == 0) {
        return;
    }
    if (v6->f0x8_64 == 0) {
        return;
    }
    if ((uint8_t)a3 != 0) {
        *(uint8_t *)local_f0 = 1;
        sub_1408819c0(a1, 0xf2f70b03, local_f0, ((uint64_t)a4 & 0xffffffffffff0000) | 1000);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (a4 == NULL) {
        v8 = 24;
    } else {
        v8 = *(uint8_t *)a4;
    }
    *(uint32_u *)local_f0 = 0x9312d206;
    *(uint64_u *)&local_c8[56] = 0;
    local_13a = v8;
    v9 = v7->f0x1448_64;
    *(uint64_u *)&local_c8[64] = 0x600000000;
    *(uint128_u *)&local_f0[16] = 0;
    *(uint32_u *)&local_f0[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v7->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint8_t *)&local_c8[72] = 0;
    }
    *(uint8_t *)&local_c8[73] = 0;
    *(uint64_u *)&local_f0[8] = sub_1411111c0(0x9312d206);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_u *)&local_104[3] = *(uint128_u *)v6;
        *(ptr_u *)local_138 = (void *)sub_142556840;
        *(uint32_u *)&local_138[8] = 0;
        if (v10 != 0) {
            v11 = (uint64_t)&local_104[3];
            v12 = (uint64_t)local_c8;
        } else {
            sub_1455db994();
            v11 = (uint64_t)&local_104[3];
            v12 = (uint64_t)local_c8;
        }
    } else {
        v13 = *(uint128_u *)v6;
        *(ptr_u *)local_138 = (void *)sub_142556840;
        *(uint32_u *)&local_138[8] = 0;
        *(uint128_u *)&local_104[3] = v13;
        v11 = (uint64_t)&local_104[3];
        v12 = (uint64_t)local_c8;
    }
    v14 = *(uint128_u *)v11;
    *(uint8_t *)&local_138[12] = v8;
    *(uint128_u *)&local_138[16] = v14;
    *(uint64_u *)&local_68[40] = ((uint64_u)(sub_142556c90(((struct s_142556c90_0 *)(local_138)))));
    sub_145eb50b0(((struct s_140096f50_41 *)(local_78)), ((struct s_140096f50_41 *)(v12)));
    v15 = *(ptr_u *)&local_68[40];
    if (v15 != NULL) {
        VCALL(v15, 4)(v15, (void *)v15 != local_78);
    }
    *(ptr_u *)local_78 = &local_139;
    *(uint8_t *)&local_c8[72] = v8;
    *(ptr_u *)&local_78[8] = local_f0;
    *(uint128_u *)local_68 = *(uint128_u *)v6;
    *(ptr_u *)&local_68[16] = &local_13a;
    v16 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    v17 = (struct s_144691f90_0 *)sub_144eb7510(v16, 343);
    if (v17 == NULL) {
        v18 = (struct s_1457c4300_0 *)sub_144eb7510(v16, 18);
        if (v18 == NULL) {
            if (a2 == 0) {
                sub_141261f90(((struct s_140886070_0 *)(v2 + 1928)), local_104, ((struct s_141146e20_1 *)(local_f0)));
                if (*(uint32_u *)local_104 != 0) goto L_b36;
            }
            *(uint128_t *)local_138 = 0;
            sub_1425258d0(((struct s_140407090_0 *)(v2 + 5136)), local_68, &local_13a, local_138, 1);
        } else {
            if (a2 == 0) {
                sub_141261f90(((struct s_140886070_0 *)(v2 + 1928)), local_104, ((struct s_141146e20_1 *)(local_f0)));
                if (*(uint32_u *)local_104 != 0) {
                    sub_142c76c60(v18);
                    goto L_b36;
                }
            }
            *(uint128_t *)local_138 = 0;
            sub_1425258d0(((struct s_140407090_0 *)(v2 + 5136)), local_68, &local_13a, local_138, 1);
            sub_142c76c60(v18);
        }
    } else {
        if (a2 == 0) {
            sub_141261f90(((struct s_140886070_0 *)(v2 + 1928)), local_104, ((struct s_141146e20_1 *)(local_f0)));
            if (*(uint32_u *)local_104 != 0) {
                sub_144691f90(v17);
                goto L_b36;
            }
        }
        *(uint128_t *)local_138 = 0;
        sub_1425258d0(((struct s_140407090_0 *)(v2 + 5136)), local_68, &local_13a, local_138, 1);
        sub_144691f90(v17);
    }
L_b36:
    v19 = *(ptr_u *)&local_c8[56];
    if (v19 != NULL) {
        VCALL(v19, 4)(v19, (uint64_t)v19 != v12);
    }
    return;
}

struct class_1461fc9a0 *sub_142556c90(struct s_142556c90_0 *a1)
{
    struct class_1461fc9a0 *v1;

    v1 = (struct class_1461fc9a0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461fc9a0_vtbl *)((void *)&g_1461fc9a0));
        v1->f0x8_64 = a1->f0x0_64;
        v1->f0x10_32 = a1->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1->f0x14_8 = a1->f0xc_8;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)a1)) + 16);
        v1->f0x28_8 = a1->f0x20_8;
    }
    return v1;
}

uint64_t class_1461fc9a0::vf0()
{
    return ((uint64_t)(sub_142556c90(((struct s_142556c90_0 *)(((char *)((void *)this)) + 8)))));
}
