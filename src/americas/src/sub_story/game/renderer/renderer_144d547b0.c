#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d547b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t class_1467484c0__vf16(uint64_t a1, struct s_144d547b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v8, v9;
    struct s_144d547b0_32 *v3;
    uint128_t v4;
    struct s_144d547b0_33 *v5;
    struct s_144d547b0_34 *v6;
    uint64_t v7;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_38;
    uint128_t local_28;

    local_60 = (uint64_t)a2;
    local_58 = a4;
    local_50 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        v3 = (struct s_144d547b0_32 *)a6;
        v4 = *(uint128_u *)(v3->f0x10_64 + 64);
        local_38 = *(uint128_u *)(v3->f0x30_64 + 64);
        local_28 = v4;
        sub_144d54bd0(&local_50, &local_28, &local_38);
        v5 = (struct s_144d547b0_33 *)local_60;
        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v6 = (struct s_144d547b0_34 *)local_58;
    v7 = local_50;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) > 9) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v6);
        } else {
            sub_145282af0(v6);
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 4;
    v6->f0x0_32 = v9;
    v6->f0x10_64 = v7;
    return v9;
}

void sub_144d54880(uint64_t a1, struct s_144d54880_1 *a2, struct s_144d54880_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d54880_32 *v1;
    struct s_144d54880_33 *v2;
    struct s_144d54880_34 *v3;
    void *v4;
    uint64_t v5;
    uint8_t v6, v7;
    uint128_t v8, v9;
    struct s_14191d720_0 *v10;
    struct s_144d54880_37 *v11;
    struct s_140ea9f40_0 *v12;
    uint128_t local_58;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = (struct s_144d54880_32 *)a6;
    v2 = (struct s_144d54880_33 *)a3->f0x10_64;
    *(ptr_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = a4;
    *(uint64_u *)local_28 = 0;
    v3 = (struct s_144d54880_34 *)v1->f0x10_64;
    *(ptr_u *)&local_28[8] = v3;
    v4 = (void *)v1->f0x30_64;
    *(ptr_u *)&local_28[16] = v4;
    v5 = v1->f0x50_64;
    *(uint64_u *)&local_28[24] = v5;
    v6 = a2->f0xb8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v8 = v3->f0x40_64;
        v9 = v3->f0x48_64;
        v10 = *(ptr_u *)(v2->f0x28_64 + 152);
        local_58 = *(uint128_u *)(v4 + 64);
        sub_144d54b00(v10, local_28, v8, v9, __unset(stack_28), __unset(stack_30), v5);
        v7 = *(uint8_t *)(*(uint64_u *)&local_40[8] + 184);
    }
    if ((v7 & 1) != 0) {
        sub_140f03990(local_28);
        return;
    }
    v11 = *(ptr_u *)local_28;
    v12 = *(ptr_u *)&local_40[16];
    *(ptr_u *)local_40 = v11;
    if (v11 != NULL) {
        v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v12, v11);
    sub_140f03990(local_40);
    sub_140f03990(local_28);
    return;
}

void sub_144d54950(uint64_t a1, struct s_144d54950_1 *a2, struct s_144d54950_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d54950_32 *v1;
    struct s_144d54950_33 *v2;
    uint64_t v3, v4;
    uint8_t v5, v6;
    struct s_144d54950_36 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d54950_32 *)a6;
    v2 = (struct s_144d54950_33 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = v1->f0x10_64;
    *(uint64_u *)&local_20[8] = v3;
    v4 = v1->f0x30_64;
    *(uint64_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d54a00(*(uint64_u *)(v2->f0x28_64 + 152), local_20, v3, v4);
        v6 = *(uint8_t *)(*(uint64_u *)&local_38[8] + 184);
    }
    if ((v6 & 1) != 0) {
        sub_140f03990(local_20);
        return;
    }
    v7 = *(ptr_u *)local_20;
    v8 = *(ptr_u *)&local_38[16];
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140f03990(local_38);
    sub_140f03990(local_20);
    return;
}

void sub_144d54a00(struct s_14191d720_0 *a1, void *a2, double a3, uint128_t a4)
{
    double v1, v2;
    uint32_t v3, v4;
    uint8_t local_89[1];
    uint8_t local_88[24];
    uint8_t local_68[24];

    v1 = as_f64((uint64_t)as_u128(cos(a4))) * a3;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    *(double_u *)&local_88[16] = v1;
    v2 = as_f64((uint64_t)as_u128(sin(a4))) * a3;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(double_u *)&local_68[16] = v2;
    sub_14191d720(a1, local_89, a2, "flash.geom.Point", 2, local_88);
    v3 = *(uint32_u *)local_68;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v4 = *(uint32_u *)local_88;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    return;
}

void sub_144d54b00(struct s_14191d720_0 *a1, void *a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    double v1, v2, v3;
    uint32_t v4, v5;
    uint8_t local_49[1];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = as_f64(a5);
    v2 = as_f64(a6);
    v3 = as_f64(a7);
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(double_u *)&local_48[16] = f64_fma(v3, a3 - v1, v1);
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(double_u *)&local_28[16] = f64_fma(v3, a4 - v2, v2);
    sub_14191d720(a1, local_49, a2, "flash.geom.Point", 2, local_48);
    v4 = *(uint32_u *)local_28;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_28);
        } else {
            sub_145282af0(local_28);
        }
    }
    v5 = *(uint32_u *)local_48;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    return;
}

void sub_144d54bd0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fsub64x2(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_fmul64x2(v1, v1);
    *(double_u *)a1 = f64_sqrt(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v2, v2, 0, 2), v_shuffle64x2(v2, v2, 1, 3))));
    return;
}
