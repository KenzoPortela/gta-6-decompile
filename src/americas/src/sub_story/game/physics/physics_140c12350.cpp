#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_142670620.h"
#include "americas/src/sub_story/game/physics/physics_142670680.h"
#include "americas/src/sub_story/game/physics/physics_1426706e0.h"
#include "americas/src/sub_story/game/physics/physics_142670770.h"
#include "americas/src/sub_story/game/physics/physics_1426707d0.h"
#include "americas/src/sub_story/game/physics/physics_142670830.h"
#include "americas/src/sub_story/game/task/ai_1426708c0.h"
#include "americas/src/sub_story/game/task/ai_142670be0.h"
#include "americas/src/sub_story/game/physics/physics_145495c10.h"

void class_146207e90::sub_140c12350(struct s_140c12500_0 *a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    void *v2;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = this->f0x28_32;
    if ((v1 & 1) != 0) {
        v2 = ((char *)((void *)this)) + 80;
        if ((v1 & 8) != 0) {
            if ((v1 & 0x10) != 0) {
                *(v256_u *)local_28 = *(v256_u *)a3;
                sub_142670620(a2, v2, local_28, a4);
            } else {
                *(v256_u *)local_48 = *(v256_u *)a3;
                sub_142670680(a2, v2, local_48, a4);
            }
        } else if ((v1 & 0x10) != 0) {
            *(v256_u *)local_68 = *(v256_u *)a3;
            sub_1426706e0(a2, v2, local_68, a4);
        } else {
            *(v256_u *)local_88 = *(v256_u *)a3;
            sub_140c12590(a2, v2, local_88, a4);
        }
    } else if ((v1 & 8) != 0) {
        if ((v1 & 0x10) != 0) {
            *(v256_u *)local_a8 = *(v256_u *)a3;
            local_118 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 80), *(uint128_u *)(((char *)((void *)this)) + 96), 0, 1, 2, 7);
            sub_142670770(a2, ((uint64_t)(&local_118)), local_a8, a4);
        } else {
            *(v256_u *)local_c8 = *(v256_u *)a3;
            local_118 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 80), *(uint128_u *)(((char *)((void *)this)) + 96), 0, 1, 2, 7);
            sub_1426707d0(a2, ((uint64_t)(&local_118)), local_c8, a4);
        }
    } else if ((v1 & 0x10) != 0) {
        *(v256_u *)local_e8 = *(v256_u *)a3;
        local_118 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 80), *(uint128_u *)(((char *)((void *)this)) + 96), 0, 1, 2, 7);
        sub_142670830(a2, ((uint64_t)(&local_118)), local_e8, a4);
    } else {
        *(v256_u *)local_108 = *(v256_u *)a3;
        local_118 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 80), *(uint128_u *)(((char *)((void *)this)) + 96), 0, 1, 2, 7);
        sub_140c12500(a2, ((uint64_t)(&local_118)), local_108, a4);
    }
    return;
}

void sub_140c12500(struct s_140c12500_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    v256_t v1;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_20[32];

    local_70 = a2;
    if (a1->f0x20_64 == 0 || a1->f0x110_64 == 0) {
        *(v256_u *)local_68 = *(v256_u *)a3;
        sub_1426707d0(a1, a2, local_68, 0);
    } else {
        v1 = *(v256_u *)a3;
        *(ptr_u *)local_20 = &local_70;
        *(ptr_u *)&local_20[8] = (void *)sub_1426708c0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(v256_u *)local_48 = v1;
        sub_145495c10(a1, ((struct s_140007b80_0 *)(local_20)), ((uint64_t)(local_48)), a4);
    }
    return;
}

void sub_140c12590(struct s_140c12590_0 *a1, void *a2, void *a3, uint8_t a4)
{
    v256_t v1;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_20[32];

    local_70 = (uint64_t)a2;
    if (a1->f0x20_64 == 0 || a1->f0x110_64 == 0) {
        *(v256_u *)local_68 = *(v256_u *)a3;
        sub_142670680(a1, a2, local_68, 0);
    } else {
        v1 = *(v256_u *)a3;
        *(ptr_u *)local_20 = &local_70;
        *(ptr_u *)&local_20[8] = (void *)sub_142670be0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(v256_u *)local_48 = v1;
        sub_145495c10(a1, ((struct s_140007b80_0 *)(local_20)), ((uint64_t)(local_48)), a4);
    }
    return;
}
