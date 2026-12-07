#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3d90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/network/network_140300670.h"
#include "americas/src/sub_story/game/network/network_1403006b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_140300760.h"
#include "americas/src/sub_story/game/network/network_1403007c0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145173f50.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void class_1465bc000::sub_1451c3d90()
{
    sub_1451c3db0(((struct class_1465bd5f0 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_1451c3db0(struct s_1451c3db0_0 *a1)
{
    uint64_t v1, v2;

    sub_1451c3e50(((struct s_14031c590_0 *)(a1)));
    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465c24f0__vf5), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1465bd5f0__vf5), 0)) {
            ((fn_t)v1)(a1);
        } else {
            class_1465bd5f0__vf5((struct class_1465bd5f0 *)a1);
        }
    } else {
        class_1465c24f0__vf5((struct class_1465c24f0 *)a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_140300670), 0)) {
        if (v2 != (uint64_t)class_1465c24b0__vf6) {
            if (__builtin_expect(!!(v2 != (uint64_t)sub_14031c830), 0)) {
                ((fn_t)v2)(a1);
            } else {
                sub_14031c830(((struct s_140300670_0 *)(a1)));
            }
        } else {
            class_1465c24b0__vf6((struct class_1465c24b0 *)a1);
        }
    } else {
        sub_140300670(((struct s_140300670_0 *)(a1)));
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_1451c3e50(struct s_1451c3e50_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_1451c3e50_32 *v5;
    void *v6;

    v1 = a1->f0x34_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x38_64 + v4 - 8)));
        sub_1451c4020(v5);
        if (__builtin_expect(!!(v5->f0xc_32 == 0), 0)) {
            sub_1403007c0(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x38_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x34_32 << 3));
            a1->f0x34_32 = a1->f0x34_32 - 1;
        }
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}

void sub_1451c3ed0(struct s_1451c3ed0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_1451c3f00(((struct s_1451c3f10_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_1451c3f00(struct s_1451c3f10_0 *a1)
{
    sub_1451c3f10(a1); return;
}

void sub_1451c3f10(struct s_1451c3f10_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1451c3f10_32 *v3;
    bool v5;
    uint128_t v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14031c730), 0)) {
        ((fn_t)v2)(v1, &local_58);
    } else {
        local_58 = *(uint128_t *)(((char *)(v1)) + 32);
    }
    v3 = (struct s_1451c3f10_32 *)a1->f0x8_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 56);
    v5 = v4 == (uint64_t)sub_145210880;
    if (v5) {
        v6 = v3->f0x40_32;
    } else if (v5) {
        v6 = v3->f0x40_32;
    } else if (v4 != (uint64_t)sub_140987f10) {
        v6 = ((fn_t)v4)(v3, sub_140987f10);
    } else {
        v6 = v3->f0x40_32;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_38 = v7;
    local_48 = local_58;
    sub_1451c3fd0(&local_28, v6, &local_38, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = local_28;
    return;
}

void sub_1451c3fd0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    float v3;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a2 > 1.0f || 0.0f > a2), 0)) {
        v3 = as_f32((uint32_t)-(int32_t)!(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    } else {
        v3 = a2;
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(v1, v2), v2);
    return;
}

uint64_t sub_1451c4020(struct s_1451c4020_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3, v4, v8;
    struct s_1451c4020_32 *v5;
    struct s_1451c4020_33 *v6;
    void *v7, *v10;
    uint128_t v9;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1451c4020_32 *)(*(ptr_u *)(a1->f0x10_64 + v4 - 8)));
        v6 = (struct s_1451c4020_33 *)v5->f0x8_64;
        v7 = (void *)v6->f0x0_64;
        v8 = *(uint64_u *)(((char *)(v7)) + 88);
        if (__builtin_expect(!!(v8 == (uint64_t)sub_14031c820 || v8 == (uint64_t)class_1465bca70__vf11 || v8 == (uint64_t)sub_14031c820), 0)) {
            if ((v6->f0x50_8 & 1) != 0) goto continue_b6;
        } else {
            v6 = (struct s_1451c4020_33 *)((fn_t)v8)(v6);
            if ((uint8_t)(uint64_t)v6 != 0) goto continue_b6;
            v6 = (struct s_1451c4020_33 *)v5->f0x8_64;
            v7 = (void *)v6->f0x0_64;
        }
        v6 = (struct s_1451c4020_33 *)((fn_t)*(uint64_u *)(((char *)(v7)) + 56))(v6, v7,   &v9);
        if (!(as_f32((uint32_t)v9) > 1e-6f)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            v10 = (void *)(a1->f0x10_64 + v4);
            v6 = (struct s_1451c4020_33 *)memmove(((char *)(v10)) - 8, v10, v3 + ((uint64_t)a1->f0xc_32 << 3));
            a1->f0xc_32 = a1->f0xc_32 - 1;
        }
    continue_b6:
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v6;
}
