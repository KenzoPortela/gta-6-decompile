#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406d28d0.h"
#include "americas/src/sub_story/game/task/ai_143188200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14537c410.h"
#include "americas/src/sub_story/game/scene/scene_14537c440.h"
#include "americas/src/sub_story/game/scene/scene_14537c470.h"

void class_1463d1380__vf7(uint64_t a1, struct s_1406d2230_1 *a2, uint64_t a3)
{
    struct class_1463d1380 *v1;
    uint64_t v2, v8, v9, v11, v14, v16, v17;
    struct s_1406d2230_32 *v3, *v19;
    struct s_1406d2230_33 *v4;
    uint32_t v5, v7, v15;
    struct s_1406d2230_34 *v6;
    struct s_1406d2230_35 *v10;
    struct class_1463d1380 *v12;
    bool v13;
    uint8_t v18;
    struct s_1406d2230_36 *v20;
    struct s_1406d2230_37 *v21;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[32];
    uint8_t local_70[48];

    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v2 = v1->vt->vf28(v1);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = (struct s_1406d2230_32 *)sub_1406d2460((uint32_t)v2);
    v4 = (struct s_1406d2230_33 *)sub_144e258f0(a2);
    local_a0 = a3;
    if (v4 == NULL) {
        v5 = 0xffffffff;
    } else {
        v6 = (struct s_1406d2230_34 *)v4->f0x170_64;
        if (v6 == NULL) {
            v5 = 0xffffffff;
        } else {
            v7 = v6->f0x4ac_32;
            v8 = v7 >> 16;
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v9 + 8) != (uint16_t)(v7 >> 16)), 1)) {
                v5 = 0xffffffff;
            } else {
                v10 = ((struct s_1406d2230_35 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    v11 = v10->f0x48_64;
                    if (((v11 == 0) | ((v10->f0x154_8 & 1) == 0)) != 0) {
                        v5 = 0xffffffff;
                    } else {
                        v12 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                        v5 = ((uint32_t (*)(FD_ANYARGS))v12->vt->vf28)(v12, v11, v8);
                    }
                } else {
                    v5 = 0xffffffff;
                }
            }
        }
    }
    v13 = (uint32_t)v2 == 1;
    v14 = ((uint64_t)v13 << 1) + 1;
    v15 = (uint32_t)v13 + 1;
    v16 = sub_1406d2460(v14);
    v17 = sub_1406d2460(v15);
    v18 = (v5 != v15) & ((v5 != (uint32_t)v14) & ((v5 != (uint32_t)v2) & (v5 != -1)));
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (struct s_1406d2230_32 *)sub_1406d2460(v5);
        v20 = (struct s_1406d2230_36 *)local_a0;
        if (__builtin_expect(!!(ne1_256(and256(v_eq64x4(concat256_128(*(uint128_u *)(v16 + 16), *(uint128_u *)&v3->f0x10_64), v256(0, 0, 0, 0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) || v19->f0x10_64 == 0 || v19->f0x18_64 == 0), 1)) {
            return;
        }
    } else {
        if (ne1_256(and256(v_eq64x4(concat256_128(*(uint128_u *)(v16 + 16), *(uint128_u *)&v3->f0x10_64), v256(0, 0, 0, 0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0))) {
            return;
        }
        v19 = v3;
        v20 = (struct s_1406d2230_36 *)local_a0;
    }
    local_98 = 0;
    v21 = (struct s_1406d2230_37 *)sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999acfc);
    if (v21 != NULL) {
        local_98 = v21->f0x8_64;
    }
    *(ptr_u *)local_90 = local_70;
    *(ptr_u *)&local_90[8] = (void *)sub_143188200;
    *(ptr_u *)local_70 = &local_98;
    *(ptr_u *)&local_70[8] = v3;
    *(uint64_u *)&local_70[16] = v16;
    *(uint64_u *)&local_70[24] = v17;
    *(uint8_t *)&local_70[32] = v18;
    *(ptr_u *)&local_70[40] = v19;
    *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_1406d2520(v20->f0x9c_32, v20->f0xa0_64, ((struct s_140007b80_0 *)(local_90)));
    return;
}

uint64_t sub_1406d2460(uint32_t a1)
{
    struct class_14633bc80 *v1;

    v1 = (struct class_14633bc80 *)sub_14537c440();
    v1->vt->vf1__purecall(v1, a1);
    return ((uint64_t)(sub_14537c410(a1)));
}

uint64_t class_14633bc80::vf1(uint32_t a2)
{
    void *v1;
    struct s_1406d2490_32 *v2;

    v1 = ((char *)((void *)this)) + 0x82388;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1406d2490_32 *)sub_14537c410(a2);
    if (__builtin_expect(!!(v2->f0x10_64 == 0), 0)) {
        sub_1406d28d0(v2->f0x20_32, ((char *)((void *)v2)) + 16, ((char *)((void *)this)) + ((int64_t)(int32_t)v2->f0x28_32 << 2) + 0x823b0);
    }
    if (__builtin_expect(!!(v2->f0x18_64 == 0), 0)) {
        sub_1406d28d0(v2->f0x24_32, ((char *)((void *)v2)) + 24, ((char *)((void *)this)) + ((int64_t)(int32_t)v2->f0x28_32 << 2) + 0x823c0);
    }
    sub_14537c470(v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1406d2520(uint32_t a1, uint64_t a2, struct s_1406d2520_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 5);
    do {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3);
        }
        a2 = a2 + 40;
        v2 = v2 - 40;
    } while (v2 != 0);
    return;
}
