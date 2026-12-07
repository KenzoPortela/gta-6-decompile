#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a1af70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/network/network_1412e4460.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void class_1463cb6d8::vf1()
{
    sub_141a1af80(((struct class_1466503a0 *)(this->f0x20_64))); return;
}

void sub_141a1af80(struct class_1466503a0 *a1)
{
    struct s_141a1af80_32 *v1;
    struct s_141a1af80_33 *v2;
    struct s_141a1af80_34 *v3;
    struct s_141a1af80_35 *v4;
    float v5, v18, v23;
    uint8_t v6, v14;
    uint64_t v7, v8, v10;
    uint16_t v9;
    struct s_141a1af80_36 *v11;
    uint32_t v12, v13;
    void *v15, *v17, *v20, *v22;
    uint128_t v16, v19, v21;

    v1 = (struct s_141a1af80_32 *)a1->f0x950_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_1412e4460((uint8_t)v1->f0xb0_32) != 0) {
        return;
    }
    v2 = (struct s_141a1af80_33 *)a1->f0x930_64;
    v3 = (struct s_141a1af80_34 *)sub_14197e4a0(((struct s_141148be0_0 *)(v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141a1af80_35 *)sub_144eda700(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x118_8 != 1) {
        return;
    }
    v5 = v4->f0x108_f32;
    v6 = 1;
    if (v4->f0x114_8 != 0) {
        v7 = __clobbered_rdx;
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v9 = v4->f0x11a_16;
        if (v9 != v2->f0xb8_16) {
            v10 = v9;
            v8 = (v10 & 0xffffffffffffff00) | 1;
        } else if ((v1->f0xba_8 & 2) != 0) {
            v8 = 0;
            v6 = 0;
        } else {
            v11 = (struct s_141a1af80_36 *)v4->f0xf8_64;
            if (v11 != NULL) {
                v6 = v11->f0x30_64 == 0;
            }
            v8 = 0;
        }
    }
    if (0.0f > v5 || (uint8_t)v8 != 0 || v6 != 0 || (v1->f0xb8_32 & 0x40000) != 0) {
        if ((a1->f0xb9c_8 & 4) == 0) {
            return;
        }
        v12 = 0x3f800000;
    } else {
        v12 = v4->f0x10c_32;
        v13 = v4->f0x110_32;
        v14 = a1->f0xb9c_8;
        if ((v14 & 4) == 0) {
            a1->f0xb9c_8 = v14 | 4;
            if (v5 >= 1.0f) {
                a1->f0xb9c_8 = v14 | 5;
            }
        }
        if (v4->f0x100_64 != 0) {
            v15 = (void *)a1->f0x938_64;
            v16 = VCALL(v15, 4)(v15, v8);
            v17 = (void *)v4->f0x100_64;
            v18 = as_f32((uint32_t)v16) - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 4))(v17));
            v19 = insert128(v16, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v19), v18))) {
                v20 = (void *)v4->f0x100_64;
                v21 = VCALL(v20, 4)(v20, v19, 1e-6f);
                v22 = (void *)a1->f0x938_64;
                v23 = as_f32((uint32_t)v21) * v5;
                v5 = f32_min_x86(1.0f, v23 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v22, 4))(v22)));
            }
        }
        a1->f0x9a0_f32 = v5;
        a1->f0x98c_32 = v13;
        a1->f0x990_32 = v13;
    }
    a1->f0x9ac_32 = v12;
    return;
}
