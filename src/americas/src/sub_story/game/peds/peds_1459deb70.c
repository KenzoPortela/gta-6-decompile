#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459deb70.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

void sub_1459deb70(struct class_1465bf0d0 *a1, void *a2, uint32_t a3)
{
    struct s_1459deb70_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5;
    uint32_t v6, v7;
    struct s_1459deb70_33 *v8;

    v1 = (struct s_1459deb70_32 *)sub_145162240(a2 + 408);
    a1->f0x358_8 = (a1->f0x358_8 & 0xfb) | (v1->f0xb04_8 << 2);
    sub_1459dec50(a1, v1);
    if (__builtin_expect(!!((a1->f0x358_8 & 4) != 0), 0)) {
        v2 = (void *)a1->f0x158_64;
        v3 = a3;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2, v3)   != 0) {
                v4 = (void *)a1->f0x158_64;
                v5 = VCALL(v4, 7)(v4, v3);
                v6 = *(uint32_u *)(a1->f0x48_64 + 564);
                v7 = a3 < v6 ? 0 : a3 - v6;
                if (0.999999f > as_f32((uint32_t)v5)) {
                    v3 = v7;
                }
            }
        }
        a1->f0x344_32 = v3;
        a1->f0x354_32 = 0;
        a1->f0x350_32 = a3;
        a1->f0x358_8 = a1->f0x358_8 & 0xfe;
    }
    v8 = (struct s_1459deb70_33 *)sub_144e74840();
    if (__builtin_expect(!!(v8->f0x25e_8 == 0 && v8->f0x258_32 != 3), 0)) {
        a1->f0x344_32 = a3;
    }
    return;
}

void sub_1459dec50(struct class_1465bf0d0 *a1, struct s_1459dec50_1 *a2)
{
    struct s_1459dec50_32 *v1;
    struct s_1459dec50_33 *v2;
    uint128_t v3, v4, v7, v8;
    float v5;
    uint64_t v6;

    v1 = (struct s_1459dec50_32 *)sub_145073c10();
    v2 = (struct s_1459dec50_33 *)sub_144e74840();
    if (__builtin_expect(!!(v2->f0x25e_8 == 0 && v2->f0x258_32 == 1), 0)) {
        v1 = (struct s_1459dec50_32 *)sub_144e74840();
    }
    v3 = v1->f0x180_32;
    v4 = v1->f0x1a0_32;
    v5 = v1->f0x198_f32;
    v6 = *(uint64_u *)atan2f;
    v7 = ((fn_t)v6)(*(uint128_u *)((void *)v1 + 400) ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x194_32);
    a1->f0x314_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f), ((fn_t)v6)(v4, v3), v7);
    if (!(v5 > -1.0f)) {
        v8 = 0xbfc90fdb;
    } else if (!(1.0f > v5)) {
        v8 = 0x3fc90fdb;
    } else {
        v8 = asinf(v5);
    }
    a1->f0x318_32 = v8;
    a1->f0x318_32 = (uint32_t)sub_1452a1570(insert128(v8, as_u32(as_f32((uint32_t)v8) - a2->f0x1ca4_f32), 0, 32));
    return;
}
