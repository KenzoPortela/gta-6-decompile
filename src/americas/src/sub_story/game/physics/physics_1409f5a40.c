#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/animation/animation_142a50b10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145421420.h"
#include "americas/src/sub_story/game/physics/physics_145448030.h"
#include "americas/src/sub_story/game/animation/animation_1456e5c40.h"

int32_t sub_1409f5a40(struct s_1409f5a40_0 *a1)
{
    sub_1409f5a70(*(uint64_u *)&g_147bc7e60, a1->f0x0_32, a1->f0x8_64);
    return sub_144e6a4b0(a1->f0x8_64, 0xffffffff);
}

struct s_1409f5a70_16 *sub_1409f5a70(struct s_1409f5a70_0 *a1, int32_t a2, struct s_1409f6460_0 *a3)
{
    struct s_1409f5a70_16 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8;
    uint64_t v6, v10;
    struct s_1409f5a70_32 *v7;
    bool v9;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 552);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = (void *)a1->f0x240_64;
    v3 = a1->f0x238_32 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        return sub_1409f5bf0(v1, a3);
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        sub_142a5cb70(v1->f0x1d86c_32, v1->f0x1d870_64, v7->f0x0_32, v7->f0x4_32);
        if (v4 != v3) {
            v8 = v4 + 1;
            for (;;) {
                v9 = v8 == v3;
                if (v8 >= v3) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) goto L_b18;
                v8 = v8 + 1;
            }
            v8 = v3;
        } else {
            v8 = v3;
        }
    L_b18:
        v10 = (uint64_t)(v8 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v8 & 0xf) << 3);
        v7 = (struct s_1409f5a70_32 *)(v10 + 16);
        if (v10 == (uint64_t)(a1->f0x238_32 & 0xfffffff) * 144 + a1->f0x240_64) break;
        v4 = v8;
    }
    return sub_1409f5bf0(v1, a3);
}

uint64_t sub_1409f5bf0(struct s_1409f5bf0_0 *a1, struct s_1409f6460_0 *a2)
{
    uint64_t v1;
    void *v2;

    sub_1409f5c70((void *)a1 + 16);
    if (a1->f0x19aa9_8 == 1) {
        sub_1456e5c40();
    }
    v1 = sub_1409f5c60(a1->f0x1ac38_64);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1 + 0x1a4e0;
    if (__builtin_expect(!!(a1->f0x19aaa_8 == 1), 0)) {
        return sub_1409f5ce0(v2);
    }
    return sub_1409f6150(v2, a2);
}

int8_t sub_1409f5c60(struct s_1409f5c60_0 *a1)
{
    return a1->f0x19a96_8 == 2;
}

void sub_1409f5c70(struct s_1409f5c70_0 *a1)
{
    a1->f0x19a9c_8 = a1->f0x19a9b_8;
    sub_1409f5ca0(a1);
    sub_1409f5ea0(a1); return;
}

void sub_1409f5ca0(struct s_1409f5ca0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x19a98_8 != 1), 0)) {
        a1->f0x19a99_8 = 0;
        return;
    }
    v1 = a1->f0x19a97_8;
    if (v1 == 0) {
        a1->f0x19a9a_8 = 1;
        a1->f0x19a98_16 = 256;
        return;
    }
    a1->f0x19a97_8 = v1 - 1;
    return;
}

uint64_t sub_1409f5ce0(struct s_1409f5ce0_0 *a1)
{
    uint16_t v1, v2;
    struct s_1409f5ce0_32 *v3;

    v1 = a1->f0x3374_16;
    if ((uint8_t)sub_145448030(v1, 6) != 0) {
        sub_1409f5d70();
        v2 = a1->f0x3374_16;
    } else if ((uint8_t)sub_145448030(v1, 5) == 0) {
        v2 = v1;
    } else {
        sub_1409f5d70();
        v2 = a1->f0x3374_16;
    }
    if ((uint8_t)sub_145448030(v2, 0) != 0) {
        ((void (*)(FD_ANYARGS))sub_145421420)(a1, 0);
    }
    v3 = (struct s_1409f5ce0_32 *)a1->f0x758_64;
    if (v3->f0x19a9d_8 == 1) {
        v3 = (struct s_1409f5ce0_32 *)sub_145448030(a1->f0x3374_16, 4);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return sub_140936bf0(a1);
        }
    }
    return (uint64_t)v3;
}

void sub_1409f5d70(void)
{
    struct s_1409f5d70_32 *v1;
    void *v2;
    uint64_t local_38;
    uint64_t local_30;

    sub_140936f40(&local_38);
    v1 = (struct s_1409f5d70_32 *)local_38;
    v2 = (void *)v1->f0x1d0_64;
    sub_140936f20(v1->f0x30_64, &local_30, 0);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 0);
    }
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_30, 1);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 1);
    }
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_30, 2);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 2);
    }
    sub_140936f20(*(uint64_u *)(local_38 + 48), &local_30, 3);
    if (__builtin_expect(!!((uint8_t)sub_1409f5e80(local_30 + 0x2fa48) != 0), 0)) {
        VCALL(v2, 6)(v2, 3);
    }
    return;
}

int8_t sub_1409f5e80(struct s_1409f5e80_0 *a1)
{
    bool v1;

    v1 = a1->f0x2_8 == 1;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x2_8 = 0;
    }
    return v1;
}

void sub_1409f5ea0(struct s_1409f5ea0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v13, v14, v21;
    uint8_t v2, v5, v11, v20;
    uint128_t v3, v23;
    void *v4;
    uint64_t v8;
    bool v12;
    float v15, v16, v17, v18, v19, v22, v24, v25;
    uint8_t local_2a;
    uint8_t local_29;

    if (a1->f0x19aa6_8 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    a1->f0x19b08_32 = v1;
    v2 = (a1->f0x19aa3_8 ^ 1) & a1->f0x19aa2_8;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = *(ptr_u *)&g_147c32790;
    VCALL(v4, 22)(v4, &local_29, &local_2a);
    v5 = local_29;
    if (v5 != a1->f0x19aa6_8) {
        v6 = *(uint32_u *)&g_14ab73138;
        v7 = v6 + (v6 == 0);
        a1->f0x19b18_32 = v7;
        a1->f0x19aa6_8 = v5;
        v8 = v7;
    } else {
        v8 = __clobbered_rcx;
    }
    if (a1->f0x19aa4_8 != v2) {
        a1->f0x19aa4_8 = v2;
        v9 = *(uint32_u *)&g_14ab73138;
        v10 = v9 + (v9 == 0);
        a1->f0x19b1c_32 = v10;
        v8 = v10;
    }
    v11 = local_2a;
    v12 = v11 != a1->f0x19b0c_8;
    v13 = (v8 & 0xffffffffffffff00) | (uint8_t)v12;
    if (v12) {
        a1->f0x19b0c_8 = v11;
    }
    v14 = a1->f0x19b18_32;
    if (v14 != 0) {
        v15 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v14) * 0.002f;
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
        v17 = v16 + v16;
        if (0.5f > v16) {
            v18 = v17 * v17 * v16;
        } else {
            v19 = 2.0f - v17;
            v18 = f32_fma(v19, v19 * v19 * -0.5f, 1.0f);
        }
        if (v5 == 0) {
            v18 = 1.0f - v18;
        }
        a1->f0x19b08_f32 = v18;
        if (!(v16 >= 1.0f)) {
            v20 = 1;
        } else {
            a1->f0x19b18_32 = 0;
            v20 = v13;
        }
    } else {
        v20 = v13;
    }
    v21 = a1->f0x19b1c_32;
    if (v21 != 0) {
        v22 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v21) * 0.002f;
        v23 = ~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
        v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)v23);
        if (!(0.5f > as_f32((uint32_t)v23))) {
            v25 = 2.0f - v24;
            v3 = insert128(0x40000000, as_u32(f32_fma(v25, v25 * v25 * -0.5f, 1.0f)), 0, 32);
        } else {
            v3 = insert128(v23, as_u32(v24 * v24 * as_f32((uint32_t)v23)), 0, 32);
        }
        if (a1->f0x19aa2_8 == 0) {
            v3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
        }
        if (!(as_f32((uint32_t)v23) >= 1.0f)) {
            sub_1409f66d0(a1, a1->f0x19b08_32, v3, v11);
            return;
        }
        a1->f0x19b1c_32 = 0;
    }
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_1409f66d0(a1, a1->f0x19b08_32, v3, v11);
    }
    return;
}

int8_t sub_1409f60f0(uint64_t a1, void *a2, void *a3)
{
    uint8_t v1, v2;

    v1 = (uint8_t)sub_144db8060();
    *(uint8_t *)a2 = v1;
    v2 = (*(float_u *)&g_14ab46204 > 0.4f) | ((0.1f > *(float_u *)&g_14ab46200) & ~v1);
    *(uint8_t *)a3 = (*(float_u *)&g_14ab46214 > 0.8f) | v2;
    return v2;
}

uint64_t sub_1409f6150(struct s_1409f6150_0 *a1, struct s_1409f6460_0 *a2)
{
    void *v1;
    uint64_t v2, v3, v6, v9;
    uint16_t v4, v5;
    struct s_1409f6150_32 *v7;
    uint32_t v8;

    v1 = (void *)a1 + 2368;
    sub_1409f63c0((void *)a1 + 2064, v1);
    *(uint128_u *)(a1->f0x758_64 + 0x19a84) = *(uint128_u *)v1;
    v2 = sub_145448030(a1->f0x3374_16, 0);
    sub_1409f63b0(a1->f0x758_64, 0, (uint8_t)v2);
    if ((uint8_t)v2 != 0) {
        sub_1409f6460(a2, 0);
    }
    v3 = sub_145448030(a1->f0x3374_16, 1);
    sub_1409f63b0(a1->f0x758_64, 1, (uint8_t)v3);
    if (__builtin_expect(!!((uint8_t)sub_145448030(a1->f0x3374_16, 4) == 0), 0)) {
        sub_1409f63b0(a1->f0x758_64, 4, 0);
    } else {
        sub_1409f6460(a2, 4);
    }
    v4 = a1->f0x3374_16;
    if (__builtin_expect(!!((uint8_t)sub_145448030(v4, 5) == 0), 0)) {
        if ((uint8_t)sub_145448030(v4, 6) != 0) {
            sub_1409f5d70();
        }
        sub_1409f63b0(a1->f0x758_64, 5, 0);
    } else {
        sub_1409f6460(a2, 5);
    }
    v5 = a1->f0x3374_16;
    if (__builtin_expect(!!((uint8_t)sub_145448030(v5, 2) == 0), 0)) {
        v6 = sub_145448030(v5, 3);
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return v6;
        }
    } else {
        v7 = (struct s_1409f6150_32 *)a1->f0x758_64;
        sub_1409f6430(v7, (void *)a1 + 1840, v7->f0x19a80_32);
    }
    if (__builtin_expect(!!(a1->f0x930_32 == 0xd90a8d1), 0)) {
        v8 = a1->f0x33d8_32;
        sub_142a5cc60(a1->f0x950_32, a1->f0x958_64, (void *)a1 + 0x320c, (void *)a1 + 0x321c, a1->f0x3214_32, v8, 0x3f800000);
        sub_142a5cc60(a1->f0x950_32, a1->f0x958_64, (void *)a1 + 0x3208, (void *)a1 + 0x3218, a1->f0x3210_32, 0x3f800000, v8);
        v9 = 0x100000000;
    } else {
        v9 = 0;
    }
    sub_1409f6460(a2, v9 | 3);
    sub_1409f6460(a2, v9 | 0x10003);
    sub_1409f6460(a2, v9 | 0x20003);
    return sub_1409f6460(a2, v9 | 0x30003);
}

void sub_1409f63b0(struct s_1409f63d0_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1409f63d0(a1, a2, a3); return;
}

void sub_1409f63c0(struct s_1409f6400_0 *a1, struct s_1409f6670_1 *a2)
{
    sub_1409f6400(a1, a2); return;
}

int32_t sub_1409f63d0(struct s_1409f63d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint16_t v2, v4;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = atomic_or16((uint64_t)&a1->f0x19a94_16, (uint16_t)v1);
        return v1;
    }
    v3 = ~v1;
    v4 = atomic_and16((uint64_t)&a1->f0x19a94_16, (uint16_t)v3);
    return v3;
}

__regs_t sub_1409f6400(struct s_1409f6400_0 *a1, struct s_1409f6670_1 *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;

    if (a1->f0x50_64 == 0) {
        return __regs(  rax,   xmm0);
    }
    v1 = a1->f0x12c_8;
    if (v1 == 1) {
        return __tailcall(sub_1409f6670(a1, a2));
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        return __tailcall(sub_142a50b10(a1, a2));
    }
    rax = v1;
    return __regs(  rax,   xmm0);
}

void sub_1409f6430(struct s_1409f6430_0 *a1, struct s_1409f6430_1 *a2, float a3)
{
    a1->f0x19890_64 = a2->f0xc_64;
    a1->f0x19898_32 = a2->f0x14_32;
    a1->f0x1989c_32 = as_u32(a3);
    return;
}

int32_t sub_1409f6460(struct s_1409f6460_0 *a1, uint64_t a2)
{
    struct s_1409f6460_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v16, v19, v28;
    bool v6;
    uint32_t v7, v11, v14, v15, v22, v23, v24;
    void *v9, *v10, *v12, *v20, *v21, *v25, *v26, *v27;
    uint8_t v17, v18;

    a1->f0xb9_8 = 1;
    v1 = *(ptr_u *)&g_149a631e0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = atomic_add32((uint64_t)&a1->f0xa4_32, 1);
            if (__builtin_expect(!!(a1->f0xb8_8 == 1), 0)) {
                v12 = (void *)a1->f0x98_64;
                v13 = v11;
            } else {
                v14 = a1->f0x94_32;
                if (__builtin_expect(!!(v14 == a1->f0x90_32), 0)) {
                    v15 = v14 >> 1;
                    ((void (*)(FD_ANYARGS))sub_140fdaec0)((void *)a1 + 144, (v14 > 1 ? v15 : 1) + v14, (uint8_t)v15);
                    v16 = a1->f0x94_32;
                } else {
                    v16 = v14;
                }
                v12 = (void *)a1->f0x98_64;
                a1->f0x94_32 = v16 + 1;
                v13 = (uint32_t)v16;
            }
            *(ptr_u *)(v12 + (v13 << 3)) = v10;
            v17 = *(uint8_t *)(a1->f0xa8_64 + 88);
            *(ptr_u *)v10 = (void *)sub_142570310;
            *(uint32_u *)(v10 + 8) = 0;
            *(uint8_t *)(v10 + 13) = 16;
            *(uint8_t *)(v10 + 12) = v17;
            v18 = *(uint8_t *)(a1->f0xb0_64 + 115);
            *(uint8_t *)(v10 + 11) = v18;
            *(ptr_u *)(v10 + 24) = a1;
            *(uint64_u *)(v10 + 32) = a2;
            v19 = *(uint64_u *)(a1->f0xb0_64 + 208) + (uint64_t)v18 * 528;
            v20 = (void *)(v19 + 1112);
            v21 = (void *)(v19 + 1116);
            v22 = *(uint32_u *)v21;
            if (v22 == *(uint32_u *)v20) {
                v23 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                if (v23 < 65) {
                    v24 = v22;
                    v25 = (void *)(v19 + 1128);
                } else {
                    v25 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                    v24 = *(uint32_u *)v21;
                }
                if (v24 != 0) {
                    memcpy(v25, *(uint64_u *)(v19 + 1120), (uint64_t)v24 << 3);
                }
                v26 = (void *)(v19 + 1120);
                v27 = *(ptr_u *)v26;
                if (((v27 == NULL) | (v19 + 1128 == (uint64_t)v27)) == 0) {
                    sub_144d9c130(v27);
                }
                *(ptr_u *)v26 = v25;
                *(uint32_u *)v20 = v23;
                v28 = *(uint32_u *)v21;
            } else {
                v28 = v22;
                v25 = *(ptr_u *)(v19 + 1120);
            }
            *(uint32_u *)v21 = v28 + 1;
            *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v28 << 3)) = v10;
            return v28;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1409f6670(void *a1, struct s_1409f6670_1 *a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    *(uint128_t *)a1 = *(uint128_t *)(a1 + 32);
    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    if (!(v1 > v2)) {
        v3 = a2->f0x4_f32;
        v4 = a2->f0xc_f32;
        if (!(v4 > v3)) {
            v5 = (uint128_t)as_u32(v2 - v1);
            *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)as_u32(v3 - v4), 0, 4, 2, 3), 0x461c4000, 0, 1, 4, 3), v5, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    return;
}

void sub_1409f66d0(struct s_1409f66d0_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1, v6, v7, v12, v13, v14, v19, v20, v21, v34, v35, v51, v52;
    struct s_1409f66d0_32 *v2;
    struct s_1409f66d0_33 *v3;
    uint16_t v4;
    struct s_1422fd830_0 *v5;
    int32_t v8, v9, v10, v11, v15, v16, v17, v18, v25, v26, v27, v28, v39, v40, v41, v42, v43, v44, v53,
        v54;
    float v22;
    uint128_t v23, v24, v36, v37, v38, v55;
    uint64_t v29, v30, v31, v32, v47, v48, v49, v56;
    void *v33, *v46, *v50;
    struct s_1409f66d0_34 *v45;
    uint8_t local_12d;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_10c[28];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = a1->f0x19b14_32;
    local_12d = a4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (struct s_1409f66d0_33 *)sub_1409f6e20(v2->f0x20_64, v2->f0x28_16, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x19bb2_16;
    *(ptr_u *)&local_10c[12] = v2;
    *(ptr_u *)&local_10c[4] = (void *)a1 + 0x19ba8;
    if (__builtin_expect(!!(v4 < 8), 0)) {
        sub_142a5d330(*(uint64_u *)&local_10c[4], a1->f0x19bb0_16);
    }
    a1->f0x19bb0_16 = 8;
    v5 = *(ptr_u *)&g_149e24db8;
    sub_14047e790(v5, &local_dc, v3->f0x144_32);
    sub_14047e790(v5, &local_e0, v3->f0x290_32);
    v6 = local_dc;
    v7 = local_e0;
    v8 = (v6 >> 16) & 0xff;
    v9 = v6 & 0xff;
    v10 = v6 >> 24;
    v11 = (v6 >> 8) & 0xff;
    v12 = f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v7 >> 8) & 0xff) - v11), (float)v11)) << 8;
    a1->f0x19bb8_32 = (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v7 >> 24) - v10), (float)v10)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v7 & 0xff) - v9), (float)v9)) & 0xff) | (v12 & 0xffff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v7 >> 16) & 0xff) - v8), (float)v8)) & 0xff) << 16);
    ((int8_t (*)(FD_ANYARGS))sub_14047e790)(v5, &local_e4, v3->f0x148_32, (uint8_t)v12);
    sub_14047e790(v5, &local_e8, v3->f0x294_32);
    v13 = local_e4;
    v14 = local_e8;
    v15 = (v13 >> 16) & 0xff;
    v16 = v13 & 0xff;
    v17 = v13 >> 24;
    v18 = (v13 >> 8) & 0xff;
    v19 = f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v14 >> 8) & 0xff) - v18), (float)v18)) << 8;
    a1->f0x19bbc_32 = (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v14 >> 24) - v17), (float)v17)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v14 & 0xff) - v16), (float)v16)) & 0xff) | (v19 & 0xffff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v14 >> 16) & 0xff) - v15), (float)v15)) & 0xff) << 16);
    ((int8_t (*)(FD_ANYARGS))sub_14047e790)(v5, &local_ec, v3->f0x14c_32, (uint8_t)v19);
    sub_14047e790(v5, &local_f0, v3->f0x298_32);
    v20 = local_ec;
    v21 = local_f0;
    *(ptr_u *)&local_10c[20] = a1;
    v22 = f32_fma(a3, -0.6f, 1.0f);
    v23 = (uint128_t)as_u32(a2);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (v20 >> 16) & 0xff;
    v26 = v20 & 0xff;
    v27 = v20 >> 24;
    v28 = (v20 >> 8) & 0xff;
    a1->f0x19b20_32 = (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v21 >> 24) - v27), (float)v27)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v21 & 0xff) - v26), (float)v26)) & 0xff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v21 >> 8) & 0xff) - v28), (float)v28)) << 8) & 0xffff) | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)(((v21 >> 16) & 0xff) - v25), (float)v25)) & 0xff) << 16);
    v29 = 0;
    v30 = 0;
    do {
        v31 = v29;
        v32 = 10;
        do {
            v33 = (void *)v3 + v31;
            sub_14047e790(v5, &local_12c, *(uint32_u *)(v33 + 4));
            sub_14047e790(v5, local_10c, *(uint32_u *)(v33 + 336));
            v35 = local_12c;
            v34 = *(uint32_u *)local_10c;
            v36 = insert128(insert128((uint128_t)v35, v35 >> 8, 32, 32), v35 >> 16, 64, 32) & u128(0xff, 0xff000000ff);
            v37 = v_sitof32x4(v36);
            v38 = v_sitof32x4(v_sub32x4(insert128(insert128((uint128_t)v34, v34 >> 8, 32, 32), v34 >> 16, 64, 32) & u128(0xff, 0xff000000ff), v36));
            *(uint128_t *)local_128 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 0, 1, 6, 4), v_shuffle32x4(v37, v37, 0, 1, 6, 4))) & u128(0xff000000ff, 0xff000000ff)));
            sub_140a2e3c0(local_128);
            if (__builtin_expect(!!(local_12d != 0), 0)) {
                *(float_u *)&local_128[4] = 0.4f * *(float_u *)&local_128[4];
            }
            *(float_u *)&local_128[8] = v22 * *(float_u *)&local_128[8];
            sub_140ad3510(local_128);
            v39 = f32_to_i32_trunc(f32_fma(*(float_u *)&local_128[8], 255.0f, 0.5f));
            v40 = f32_to_i32_trunc(f32_fma(*(float_u *)&local_128[4], 255.0f, 0.5f));
            v41 = f32_to_i32_trunc(f32_fma(*(float_u *)local_128, 255.0f, 0.5f));
            v42 = v39 > 254 ? 255 : v39;
            v43 = v40 > 254 ? 255 : v40;
            v44 = v41 > 254 ? 255 : v41;
            *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_10c[4] + v31) = (uint32_t)(((~(v42 >> 31) & v42) << 16) | (((~(v43 >> 31) & v43) << 8) | (~(v44 >> 31) & v44))) | 0xff000000;
            v31 = v31 + 4;
            v32 = v32 - 1;
        } while (v32 != 0);
        v29 = v29 + 40;
        v30 = v30 + 1;
    } while (v30 != 8);
    v45 = *(ptr_u *)&local_10c[12];
    v46 = *(ptr_u *)&local_10c[20];
    v47 = sub_1409f6df0(v45->f0x10_64, v45->f0x18_16, *(uint32_u *)(v46 + 0x19b10));
    v48 = 0;
    do {
        v49 = v48 << 2;
        v50 = (void *)(v47 + v49);
        sub_14047e790(v5, local_128, *(uint32_u *)(v50 + 20));
        sub_14047e790(v5, &local_12c, *(uint32_u *)(v50 + 60));
        v51 = *(uint32_u *)local_128;
        v52 = local_12c;
        v53 = v51 >> 24;
        v54 = v51 & 0xff;
        v55 = v_lshrv32x4(v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v56 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v24, v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v55)), v_sitof32x4(v55))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        *(uint32_u *)(v46 + v49 + 0x19b80) = (uint32_t)(v56 >> 32) | ((uint32_t)v56 | ((f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v52 >> 24) - v53), (float)v53)) << 24) | (f32_to_i32_trunc(f32_fma(a2, (float)(int32_t)((v52 & 0xff) - v54), (float)v54)) & 0xff)));
        v48 = v48 + 1;
    } while (v48 != 10);
    return;
}

void *sub_1409f6df0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 100;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 100;
            v1 = v1 - 100;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_1409f6e20(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 668;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 668;
            v1 = v1 - 668;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}
