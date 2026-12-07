#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140747060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144e6d400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140747060(void *a1, struct s_140747060_1 *a2, uint64_t a3)
{
    struct s_140747060_32 *v1;
    void *v2;
    uint8_t local_38[32];

    v1 = (struct s_140747060_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1->f0x62f9_8 == 1) {
        v2 = ((char *)((void *)v1)) + 8144;
        ((struct class_1463c9ad8 *)((struct class_1463c9ad8 *)local_38))->ctor(a3, *(uint64_u *)a1);
        sub_1407470c0(((struct s_1407470c0_0 *)(v2)), ((struct class_1463c9ad8 *)(local_38)));
    }
    return;
}

void sub_1407470c0(struct s_1407470c0_0 *a1, struct class_1463c9ad8 *a2)
{
    struct s_1407470c0_33 *v1, *v10;
    uint64_t v2, v5;
    struct s_1407470c0_35 *v3;
    uint32_t v4, v7, v8;
    struct s_1407470c0_37 *v6;
    void *v9;
    uint8_t v11;
    uint8_t local_a25[1];
    uint32_t local_a24;
    uint32_t local_a20;
    uint8_t local_a1c[4];
    uint8_t local_a18[258];
    uint8_t local_910[2264];

    v1 = (struct s_1407470c0_33 *)a1->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x150_32 == 0 || v1->f0x154_32 == 0) {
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
    v3 = (struct s_1407470c0_35 *)sub_144f03110(*(uint32_u *)(a1->f0x0_64 + 156));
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
    a1->f0x15d0_64 = (uint64_t)local_a18;
    v9 = ((char *)((void *)a1)) + 5512;
    v10 = (struct s_1407470c0_33 *)a1->f0x158_64;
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
    sub_140747350(v10, ((struct s_14004d3c0_1 *)(v9)), a2, (uint32_t)v2, ((uint64_t)(local_a1c)), ((uint64_t)(&local_a24)));
    return;
}

void sub_140747350(struct s_140747350_0 *a1, struct s_140747350_1 *a2, struct class_1463c9ad8 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x150_32 == 0 || a1->f0x154_32 == 0), 0)) {
        return;
    }
    sub_144e6d7b0(((struct s_144e6d7b0_0 *)(a2)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + 336)));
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
