#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144e6d400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c4a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14047d470(void *a1, struct s_14047d470_1 *a2, uint64_t a3)
{
    struct s_14047d470_32 *v1;
    void *v2;
    uint8_t local_38[32];

    v1 = (struct s_14047d470_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1->f0x62f9_8 == 1) {
        v2 = ((char *)((void *)v1)) + 8144;
        ((struct class_1463c9ad8 *)((struct class_1463c9ad8 *)local_38))->ctor(a3, *(uint64_u *)a1);
        sub_14047d870(((struct s_14047d870_0 *)(v2)), ((struct class_1463c9ad8 *)(local_38)));
    }
    return;
}

void sub_14047d4d0(void *a1, struct s_14047d4d0_1 *a2, void *a3)
{
    struct s_14047d4d0_32 *v1;
    struct s_1450a1c90_1 *v2;
    uint64_t v3, v4;
    uint8_t local_29;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14047d4d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)a3));
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450a1c90(((struct s_14004e970_0 *)(*(uint64_u *)a1)), v2);
    sub_14047d790(v1);
    v1->f0x170_32 = (v1->f0x170_32 & 0xdfffffff) | ((uint32_t)(uint8_t)v3 << 29);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = v1->f0x8_64;
        local_29 = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)v1)) + 3760)), ((uint64_t)(&local_29)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v4 & 0xfffffffffffffff0)));
    } else if (v1->f0xec4_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)v1)) + 3760)));
    }
    sub_1452bf940(a2, a3, 0); return;
}

void sub_14047d5b0(void *a1, struct s_14047d5b0_1 *a2, struct s_14047d5b0_2 *a3)
{
    uint64_t v1, v5, v8;
    struct s_1402648b0_0 *v2;
    struct s_14529c4a0_1 *v3;
    struct s_14529c4a0_1 *v4;
    struct s_14529c4a0_0 *v6;
    uint32_t v7, v9;
    void *v10;
    uint8_t local_50[16];

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (struct s_14529c4a0_1 *)a3->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14529c4a0_1 *)a3->f0x28_64;
    if (v4 == NULL) {
        return;
    }
    *(ptr_u *)&local_50[8] = a3;
    *(uint32_u *)local_50 = (uint32_t)sub_1402648b0(v2, 0x648cde51);
    sub_1404b8950(v2, 0x611d7f44, local_50, 0x8000);
    v5 = sub_1402648b0(v2, 0xad432bc2);
    v6 = ((struct s_14004e970_0 *)(*(ptr_u *)a1));
    *(uint32_u *)&local_50[4] = v5;
    v7 = (uint8_t)sub_14529c4a0(v6, v4);
    *(uint32_u *)local_50 = v7;
    sub_1404b8950(v2, 0xad432bc2, local_50, 0x8000);
    v8 = sub_1402648b0(v2, 0xeba41b8c);
    v9 = (uint8_t)sub_14529c4a0(((struct s_14004e970_0 *)(*(uint64_u *)a1)), v3);
    *(uint32_u *)local_50 = v9;
    sub_1404b8950(v2, 0xeba41b8c, local_50, 0x8000);
    if (__builtin_expect(!!(*(uint32_u *)&local_50[4] != v7 || (uint32_t)v8 != v9), 0)) {
        sub_140a00ca0(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144)));
    }
    *(uint32_u *)local_50 = (uint8_t)sub_14047d750(a2->f0x9c_32) != 0 ? v7 : v9;
    sub_1404b8950(v2, 0x6e5e4de0, local_50, 0x8000);
    v10 = *(ptr_u *)&local_50[8];
    sub_1452bf940(a2, v10, 4);
    sub_1452bf940(a2, v10, 5); return;
}

int32_t sub_14047d750(uint32_t a1)
{
    struct s_14047d750_32 *v1, *v3;
    uint64_t v2;
    struct s_14047d750_33 *v4;
    uint32_t v5;

    v1 = (struct s_14047d750_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = (struct s_14047d750_33 *)v1->f0x2688_64;
        if (v4 == NULL) {
            v2 = __clobbered_rcx;
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v3 = (struct s_14047d750_32 *)sub_14512f580(v5);
            v2 = v5;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

__regs_t sub_14047d790(struct s_14047d790_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    struct s_1402191e0_0 *v2;
    void *v4;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = sub_1450a1410(a1);
    v1 = ((int32_t (*)(FD_ANYARGS))sub_14044d3a0)(v2, 0x5b892291,   &xmm0);
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)v1 != 0) {
            return __regs(  v1,   xmm0);
        }
        local_19 = 1;
        sub_140264ac0(v2, 0x5b892291, &local_19, 0x8000);
    } else {
        if ((uint8_t)v1 == 0) {
            return __regs(  v1,   xmm0);
        }
        sub_1402191e0(v2, 0x5b892291);
    }
    v4 = ((char *)((void *)a1)) + 8144;
    sub_140a00ca0(((struct s_140030170_0 *)(v4)));
    sub_140bd3520(((struct s_140030170_0 *)(v4)));
    sub_140fc8c50(((struct s_140030170_0 *)(v4)));
    return __tailcall(sub_140437dc0(((struct s_140030170_0 *)(v4))));
}

void sub_14047d840(struct s_14047d840_0 *a1, uint64_t a2, uint32_t a3, struct s_14004cf50_2 *a4)
{
    if (__builtin_expect(!!(a1->f0x14_32 != 1), 0)) {
        sub_14004cf50(a1, a3, a4);
    }
    sub_1404b8f10(a1, a2); return;
}

void sub_14047d870(struct s_14047d870_0 *a1, struct class_1463c9ad8 *a2)
{
    struct s_14047d870_33 *v1, *v10;
    uint64_t v2, v5;
    struct s_14047d870_35 *v3;
    uint32_t v4, v7, v8;
    struct s_14047d870_37 *v6;
    void *v9;
    uint8_t v11;
    uint8_t local_a25[1];
    uint32_t local_a24;
    uint32_t local_a20;
    uint8_t local_a1c[4];
    uint8_t local_a18[258];
    uint8_t local_910[2264];

    v1 = (struct s_14047d870_33 *)a1->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x158_32 == 0 || v1->f0x15c_32 == 0) {
        return;
    }
    v2 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))))))), 0xcd8e018a);
    sub_144e6d430(((struct s_14004d9c0_0 *)(&local_a20)), *(uint32_u *)(a1->f0x0_64 + 156));
    sub_144e6d4c0(((struct s_140639b30_2 *)(local_a1c)), ((void *)(*(uint64_u *)&g_149e40e48 + 8)));
    *(uint16_u *)local_a18 = 0;
    *(uint8_t *)&local_a18[2] = 1;
    *(v256_u *)&local_a18[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[72] = 0;
    *(v256_u *)&local_a18[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a18[112] = 0;
    *(v256_u *)&local_a18[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[256] = 0;
    sub_144e6d420(((struct s_1401432d0_34 *)(local_a18)), ((uint64_t)(local_a25)));
    sub_144ed0120(local_a18, 0, ((void *)(a1->f0x0_64)));
    v3 = (struct s_14047d870_35 *)sub_144f03110(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        sub_144ed0120(local_a18, 1, ((void *)(v5)));
        sub_144ed0120(local_a18, 2, sub_14296b9a0(v3->f0x8_64, v3->f0x50_32, 1, 1));
    }
    sub_144ed0150(local_910);
    *(ptr_u *)&local_a18[120] = local_910;
    a1->f0x1758_64 = (uint64_t)local_a18;
    v9 = ((char *)((void *)a1)) + 5904;
    v10 = (struct s_14047d870_33 *)a1->f0x158_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_a24 = local_a20;
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        local_a24 = local_a20;
    }
    sub_14047db00(v10, ((struct s_14004d3c0_1 *)(v9)), a2, (uint32_t)v2, ((uint64_t)(local_a1c)), ((uint64_t)(&local_a24)));
    return;
}

void sub_14047db00(struct s_14047db00_0 *a1, struct s_14047db00_1 *a2, struct class_1463c9ad8 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x158_32 == 0 || a1->f0x15c_32 == 0), 0)) {
        return;
    }
    sub_144e6d7b0(((struct s_144e6d7b0_0 *)(a2)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + 344)));
    a2->f0x50_32 = a4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x54_32 = *(uint32_u *)v1;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x54_32 = *(uint32_u *)v1;
    }
    a2->f0x58_32 = *(uint32_u *)v2;
    sub_144e6d7e0(((struct s_14046c250_0 *)(a2)), a3); return;
}
