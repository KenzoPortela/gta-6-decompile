#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afbca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45860.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc180.h"

void sub_145afbca0(struct s_145afbca0_0 *a1, uint64_t a2, struct s_145afbd90_1 *a3)
{
    uint32_t v1, v3, v5, v6, v8, v10, v12, v13;
    struct s_145afbca0_32 *v2;
    void *v4, *v7, *v11;
    uint64_t v9;
    struct s_145afbd90_2 *v14;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = ((uint64_t)(sub_1418e6d10(*(uint32_u *)(((char *)(v7)) + v3 * v8 + 156))));
    if (v9 == 0) {
        return;
    }
    v10 = a1->f0x4_32;
    v11 = (void *)(v9 + 16);
    if (v10 != 0x1ffff) {
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2));
        if ((~v13 & v5) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
            v14 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v8 * v12));
            sub_145afbd90(((struct s_1400aec80_1 *)(v11)), a3, v14, v11); return;
        }
    }
    v14 = NULL;
    sub_145afbd90(((struct s_1400aec80_1 *)(v11)), a3, v14, v11); return;
}

void sub_145afbd90(struct s_145afbd90_0 *a1, struct s_145afbd90_1 *a2, struct s_145afbd90_2 *a3, void *a4)
{
    struct s_1413b7360_1 *v1;
    struct s_1413b7360_0 *v2;
    struct s_145afbd90_33 *v3;
    uint64_t v4, v5, v7;
    struct s_145afbd90_34 *v6;
    uint8_t v8;
    struct s_145afbd90_38 *v9;
    uint32_t v10, v12;
    struct s_145afbd90_39 *v11;
    uint8_t local_19c[12];
    uint32_t local_18c;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[128];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_cc[20];
    uint8_t local_b8[96];

    if (a2 == NULL || a3 == NULL || a4 == NULL) {
        return;
    }
    *(ptr_u *)&local_19c[4] = a4;
    sub_1406e2d90(a2, 0);
    a2->f0x90_8 = 255;
    a2->f0x94_8 = (a2->f0x94_8 & 0x3f) | 0x80;
    sub_14509c0b0(a2, a3->f0xa0_32, 0, 0);
    sub_1401de7d0(a2);
    sub_141d458a0(((struct s_14145ef90_0 *)(local_cc)), a3, a2);
    sub_1418175e0(((struct s_1418175e0_0 *)(local_cc)));
    v1 = (struct s_1413b7360_1 *)a1->f0x160_64;
    v2 = (struct s_1413b7360_0 *)sub_144e63d10(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_1413b7360(v2, v1, 0, 0);
    }
    v3 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LOCO_DOG_LEASH_HANDLE",   &v4);
    v5 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, (uint32_t)v4)));
    if (v5 != 0) {
        v6 = (struct s_145afbd90_34 *)sub_14130ca10();
        if (v6 != NULL) {
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v6))->ctor(((void *)(v5)));
            a2->f0xed_8 = a2->f0xed_8 | 1;
            if (a1->f0x139_8 == 0) {
                *(uint32_u *)local_19c = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_19c = 0;
                }
                sub_141675010(v6, a3, a1->f0x134_8 != 0 ? (uint32_t)0xc9843c43 : 0xe4b1cf68, 0, 0, 0, 0, ((uint64_t)(local_19c)), 1, 0);
            }
            v7 = v6->f0x9a8_64;
            if (!((v7 >> 27) & 1)) {
                v6->f0x9a8_64 = v7 | 0x8000000;
            }
            sub_141a88f90(a2, ((struct s_1400016d0_33 *)(v6)));
        }
    }
    *(uint64_u *)local_178 = 0xbf800000bf800000;
    *(uint32_u *)&local_178[8] = 0xbf800000;
    *(v256_u *)&local_178[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[42] = 0;
    *(uint64_u *)&local_178[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_178[64] = 0xbf800000bf800000;
    *(uint128_t *)&local_178[80] = 0;
    *(uint8_t *)&local_178[96] = 0;
    *(uint64_u *)&local_178[100] = 0x3f800000;
    *(uint64_u *)&local_178[112] = 0;
    *(uint32_u *)&local_178[120] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_178[124] = 0;
    local_f8 = 0;
    local_e8 = 0;
    sub_141d45860(&local_18c, v1);
    sub_1400affa0(((struct s_1400aff80_0 *)(local_b8)), a2, local_18c, &local_f8, ((uint64_t)(&local_e8)), 0);
    sub_141b8db30(&local_180);
    sub_1400b0140(((struct s_1400aec80_1 *)(*(uint64_u *)&local_19c[4])), local_188, local_180, 0x2000100000000, ((uint64_t)(local_b8)), ((uint64_t)(local_178)));
    v8 = a3->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    a1->f0x150_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    a1->f0x158_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    a1->f0x130_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0xfc_32 = 0xffffffff;
    ((void (*)(FD_ANYARGS))sub_145afc180)(a1, __noarg);
    return;
}
