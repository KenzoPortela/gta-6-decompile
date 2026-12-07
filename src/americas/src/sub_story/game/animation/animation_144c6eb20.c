#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6eb20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"

void sub_144c6eb20(struct class_146704570 *a1, struct s_144c6eb20_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_144c6eb20_36 *v2;
    struct s_144c6eb20_38 *v3;
    struct s_144c6eb20_33 *v6;
    uint8_t v7;
    struct s_144c6eb20_35 *v8;
    struct s_144c6eb20_32 *v9;
    uint64_t local_20;

    a2->f0x30_32 = 0x6f0a89d4;
    v1 = *(uint32_u *)(a1->f0x8_64 + 140);
    if (v1 == 0) {
        sub_1407c0d20(a1, &local_20);
        v2 = (struct s_144c6eb20_36 *)local_20;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2->f0x120_64 + 72);
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                a2->f0x30_32 = v4;
            }
        }
    } else {
        v5 = v1;
        a2->f0x30_32 = v5;
    }
    sub_1407c0d20(a1, &local_20);
    v6 = (struct s_144c6eb20_33 *)local_20;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)(v6->f0x120_64 + 72);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = v8->f0x34_8 & 1;
        }
    }
    v9 = (struct s_144c6eb20_32 *)a1->f0x8_64;
    *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)((void *)v9 + 160), (uint128_t)v9->f0x90_32, 0, 1, 2, 4);
    *(uint128_t *)((void *)a2 + 32) = v_shuffle32x4(*(uint128_t *)((void *)v9 + 176), (uint128_t)v9->f0x94_32, 0, 1, 2, 4);
    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)v9 + 192);
    a2->f0x34_8 = (a2->f0x34_8 & 0xfe) | v7;
    return;
}
