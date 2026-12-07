#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194e190.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/control/control_1417eb000.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"

void class_1463c1188::vf1()
{
    sub_14194e1a0(((struct s_14194e1a0_0 *)(this->f0x20_64))); return;
}

void sub_14194e1a0(struct s_14194e1a0_0 *a1)
{
    struct s_14194e200_0 *v1;
    struct s_14194e300_1 *v2;

    v1 = (struct s_14194e200_0 *)sub_1403be750(a1->f0x1b0_32, ((struct s_1400016d0_33 *)(a1->f0x1b8_64)));
    if (v1 != NULL) {
        v2 = (struct s_14194e300_1 *)a1->f0x1c8_64;
        if (v2 != NULL) {
            sub_14194e300(v1, v2);
            sub_14194e200(v1, a1->f0x1d0_32, a1->f0x1d4_32); return;
        }
    }
    return;
}

void sub_14194e200(struct s_14194e200_0 *a1, uint128_t a2, float a3)
{
    void *v1, *v4;
    float v2, v7, v8, v9, v10;
    uint128_t v3, v5, v6;

    if (__builtin_expect(!!((a1->f0x9_8 & 0x10) != 0), 1)) {
        return;
    }
    v1 = (void *)a1->f0x118_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10c_f32;
    v3 = a1->f0x108_32;
    v4 = *(ptr_u *)v1;
    v5 = (uint32_t)-(int32_t)!(0.0f <= v2);
    v6 = v_select32x4(v5, v3, (uint128_t)as_u32(v2));
    v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 4))(v1, v4, v5, v3));
    v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v7), 0, 32))) * a1->f0x114_f32;
    if (__builtin_expect(!!(!(v8 >= 1e-6f)), 0)) {
        if (as_f32((uint32_t)v6) >= v8 + a3) {
            a1->f0x120_32 = 0x3f800000;
            a1->f0x9_8 = a1->f0x9_8 | 0x10;
            return;
        }
    } else {
        v9 = (as_f32((uint32_t)v6) - a3) / v8;
        if (__builtin_expect(!!(!(0.0f > v9)), 1)) {
            v10 = f32_min_x86(1.0f, v9);
            a1->f0x120_f32 = v10;
            if (!(v10 >= 1.0f)) {
                return;
            }
            a1->f0x9_8 = a1->f0x9_8 | 0x10;
            return;
        }
    }
    a1->f0x120_32 = 0;
    return;
}

void sub_14194e300(struct s_14194e300_0 *a1, struct s_14194e300_1 *a2)
{
    struct s_1402019d0_0 *v1;
    struct s_14194e300_32 *v2, *v3;
    uint32_t v4, v6, v8, v9, v11, v13, v15, v19;
    struct s_14194e300_33 *v5, *v7;
    void *v10, *v14;
    struct s_14194e300_34 *v12;
    struct s_14194e300_35 *v16;
    uint64_t v17;
    struct s_1455411a0_1 *v18;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_1402019d0_0 *)a2->f0x50_64;
    if ((uint8_t)sub_1404c8fd0(v1, 0x99461e7c, &local_3c, 0) != 0) {
        a1->f0x108_32 = local_3c;
    }
    a1->f0x10c_32 = 0xbf800000;
    if ((uint8_t)sub_1404c8fd0(v1, 0x99461e7c, &local_40, 1) != 0) {
        a1->f0x110_32 = local_40;
    }
    if ((uint8_t)sub_1404c8fd0(v1, 0x5a237fb, &local_44, 1) != 0) {
        a1->f0x114_32 = local_44;
    }
    v2 = (struct s_14194e300_32 *)sub_1402019d0(v1, 0xd6b4be5);
    v3 = (struct s_14194e300_32 *)a1->f0x118_64;
    if (v3 != v2) {
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v5 = (struct s_14194e300_33 *)v2->f0x18_64;
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            }
            v3 = (struct s_14194e300_32 *)a1->f0x118_64;
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v7 = (struct s_14194e300_33 *)v3->f0x18_64;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        a1->f0x118_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        return;
    }
    v10 = (void *)sub_1417eb000(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf3acb1ea);
    if (v10 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 36))(v10)   == 0) {
        return;
    }
    v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10);
    sub_1417eafd0(((struct class_14633aab0 *)(a2->f0x50_64)), &local_38, 0x4a75c3fe);
    v12 = (struct s_14194e300_34 *)local_38;
    if ((uint8_t)sub_140299090(v12) == 0) {
        v13 = v11;
    } else {
        v14 = (void *)v12->f0x18_64;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 0;
        } else {
            v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 5))(v14, v12->f0xc0_64);
        }
        v13 = v15 < ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 36))(v10)   ? v15 : v11;
    }
    if (v13 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 36))(v10)) {
        v16 = (struct s_14194e300_35 *)local_38;
    } else {
        v17 = v13;
        v18 = (struct s_1455411a0_1 *)VCALL(v10, 37)(v10, v17);
        if (v18 == NULL) {
            v16 = (struct s_14194e300_35 *)local_38;
        } else {
            sub_1455411a0(((char *)((void *)a1)) + 280, v18);
            v16 = (struct s_14194e300_35 *)local_38;
            if ((uint8_t)sub_140299090(v16) != 0) {
                a1->f0x10c_32 = (uint32_t)sub_1404638c0(((struct s_140463880_0 *)(v16)), v17, a1->f0x108_32);
                v16 = (struct s_14194e300_35 *)local_38;
            }
        }
    }
    if (v16 != NULL) {
        v19 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    return;
}
