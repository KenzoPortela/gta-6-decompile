#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146404790::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_145a88080(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145a880d0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145a88160(this);
            return 0;
        }
        if (a2 != 2) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_145a88100(this);
                return 0;
            }
        } else if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_145a88080(struct class_146404790 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 480))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_145a880d0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xe58142c4); return;
}

void sub_145a88100(struct class_146404790 *a1)
{
    struct s_145a88100_32 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_11;

    v1 = (struct s_145a88100_32 *)a1->f0x10_64;
    ((float (*)(FD_ANYARGS))sub_145a882b0)(a1,   &v2);
    a1->f0x1a4_32 = v2;
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        local_11 = 1;
        sub_140264ac0(v4, 0xe58142c4, &local_11, 0x8000);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_145a88160(struct class_146404790 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    uint128_t local_528;
    uint8_t local_518[237];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_528 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        ((struct class_1465f6360 *)((struct class_1465f6360 *)local_518))->ctor(&local_528, 0.7853982f);
        sub_145a88250(((struct class_1465f6360 *)(local_518)), &local_528, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 304)));
        *(uint8_t *)&local_518[236] = *(uint8_t *)&local_518[236] | 0x11;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_6(((struct s_141263ce0_1 *)(local_518)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 480)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_518 = (void *)&g_1465f6360;
        if (*(uint16_u *)&local_518[226] != 0) {
            v2 = *(uint64_u *)&local_518[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_145a88250(struct class_1465f6360 *a1, void *a2, struct s_145a88250_2 *a3)
{
    a1->f0x90_32 = 2;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a3;
    a1->f0x5d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 104)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x80_64 = a3->f0x30_64;
    return;
}

float sub_145a882b0(struct class_146404790 *a1)
{
    struct s_145a882b0_32 *v1;
    uint64_t v2;
    uint32_t v3, v9;
    uint128_t v4, v5, v6, v7, v10, v13;
    struct s_145a882b0_33 *v8;
    float v11, v12, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145a882b0_32 *)a1->f0x10_64;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_58);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_68);
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_58;
        v5 = local_68;
        v6 = v_fsub32x4(v4, v5);
        v7 = atan2f(as_f32((uint32_t)v5) - as_f32((uint32_t)v4), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        v8 = (struct s_145a882b0_33 *)sub_144ecfea0(((void *)(v2)));
        v9 = v8->f0x10_32;
        local_48 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v9, 1,   &v10);
        v11 = as_f32((uint32_t)v7) - as_f32((uint32_t)v10);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v3 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    }
    return as_f32(v3);
}
