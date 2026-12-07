#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/task/ai_140d744c0.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee35e0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411c3a00.h"
#include "americas/src/sub_story/game/network/network_142559bc0.h"
#include "americas/src/sub_story/game/camera/camera_142bc9490.h"
#include "americas/src/sub_story/game/network/network_144984e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

void sub_141254e70(struct s_141254e70_0 *a1, struct s_1450bc1b0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint128_t v4, v5;
    struct s_14504fc60_0 *v6;
    uint32_t v7;

    v1 = a8;
    v2 = a7;
    v3 = a11;
    v4 = ((uint128_t)a6 << 64) | a5;
    v5 = ((uint128_t)a10 << 64) | a9;
    sub_1450bc1b0((void *)a1 + 224, a2);
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x30_64 = a4;
    *(uint128_u *)((void *)a1 + 8) = v4;
    *(uint128_u *)&a1->f0x38_64 = v5;
    a1->f0x20_64 = v1;
    a1->f0x28_64 = v2;
    a1->f0xc6_8 = v3;
    v6 = (struct s_14504fc60_0 *)a1->f0xe8_64;
    if (v6 == NULL) {
        return;
    }
    a1->f0xdc_32 = (uint32_t)sub_14504fc60(v6);
    v7 = a1->f0xa8_32;
    if (v7 != 0) {
        sub_14025cea0(*(uint64_u *)(a1->f0x38_64 + 80), v7, v3);
    }
    sub_1412552e0(a1);
    sub_1412550f0(a1);
    sub_1407f7090(a1, 1);
    sub_1407f7000(a1, 1);
    sub_141255030(a1);
    sub_141254f90(a1); return;
}

void sub_141254f90(struct s_141254f90_0 *a1)
{
    struct s_141254f90_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141254f90_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4_32;
        v3 = v1->f0x0_32;
    } else {
        v2 = 0;
        v3 = 0;
    }
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_141255240(a1->f0xe8_64, a1->f0x40_64, (void *)a1 + 240, v3, v2);
        v1 = (struct s_141254f90_32 *)a1->f0x28_64;
    }
    if (v1 != NULL) {
        v4 = v1->f0xc_32;
        v5 = v1->f0x8_32;
    } else {
        v4 = 0;
        v5 = 0;
    }
    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        sub_141255240(a1->f0xe8_64, (void *)a1 + 72, (void *)a1 + 688, v5, v4);
    }
    return;
}

void sub_141255030(struct s_141255030_0 *a1)
{
    struct s_141255030_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141255030_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1412551d0(a1->f0xc0_8, a1->f0xe8_64, a1->f0x40_64, (void *)a1 + 240, v3, v2, (void *)a1 + 208);
        v1 = (struct s_141255030_32 *)a1->f0x28_64;
    }
    if (v1 != NULL) {
        v4 = v1->f0x8_32;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_1412551d0(a1->f0xc0_8, a1->f0xe8_64, (void *)a1 + 72, (void *)a1 + 688, v5, v4, (void *)a1 + 212);
    }
    return;
}

void sub_1412550f0(struct s_1412550f0_0 *a1)
{
    struct s_1412550f0_32 *v1;
    uint8_t v2;
    struct s_1412550f0_33 *v3;
    struct s_1412550f0_35 *v4;
    void *v5;
    uint32_t v6;
    uint128_t v7;
    uint128_t local_28;

    v1 = (struct s_1412550f0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141255a20(a1, a1->f0x40_64, (void *)a1 + 240, v1);
        v2 = *(uint8_t *)(a1->f0x8_64 + 96);
    } else {
        v2 = 0;
    }
    v3 = (struct s_1412550f0_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_141255a20(a1, (void *)a1 + 72, (void *)a1 + 688, v3);
        v2 = v2 | *(uint8_t *)(a1->f0x10_64 + 96);
    }
    v4 = (struct s_1412550f0_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (v2 != 0) {
        if ((uint8_t)sub_145128170((void *)v4 + 5296) != 0) {
            if ((v4->f0x170_32 & 0x800) == 0) {
                v5 = (void *)v4 + 5584;
                sub_1402653d0(v5);
                local_28 = *(uint128_t *)v5;
                v6 = v4->f0x15e0_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v6, 1,   &v7);
                a1->f0xcc_32 = v7;
            }
        }
    }
    return;
}

void sub_1412551d0(uint8_t a1, struct s_141255c60_0 *a2, struct s_1412551d0_2 *a3, struct s_141255c60_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2;
    struct s_141255c60_1 *v3;
    uint128_t v4;

    v1 = (void *)a7;
    v2 = a6;
    v3 = (struct s_141255c60_1 *)a5;
    if (a3->f0x50_64 == 0) {
        return;
    }
    v4 = sub_141255c60(a2, v3, a4, v2, a1 & 1);
    *(uint32_u *)v1 = v4;
    sub_1407f7d00(a3, a4, &g_1466a5ad4, v4); return;
}

void sub_141255240(struct s_141255240_0 *a1, struct s_141255240_1 *a2, struct s_145403d10_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141255240_32 *v2;
    uint128_t v3, v5;
    struct s_141255240_33 *v4;

    v1 = a5;
    if (__builtin_expect(!!(a2->f0x50_64 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a4 == 1), 1)) {
        v2 = (struct s_141255240_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0xbf800000;
        } else {
            v4 = (struct s_141255240_33 *)sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64);
            if (v4 == NULL) {
                v3 = 0xbf800000;
            } else {
                v3 = v4->f0x3dc_32;
            }
        }
        v5 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), 0.0f)), 0, 32);
    } else {
        v5 = v1;
    }
    sub_1407f7d00(a2, a3, &g_1466a5ad0, v5); return;
}

void sub_1412552e0(struct s_1412552e0_0 *a1)
{
    struct s_1412552e0_32 *v1;
    struct s_140878bb0_1 *v2;
    void *v3, *v6, *v10;
    uint32_t v4, v7, v9;
    struct s_140878bb0_1 *v5;
    struct s_1412552e0_34 *v8;
    uint64_t v11;
    int8_t v12;
    struct s_140e61130_0 *v13;
    uint8_t local_88[64];

    v1 = (struct s_1412552e0_32 *)a1->f0x20_64;
    v2 = (struct s_140878bb0_1 *)sub_141255520(a1->f0x8_64);
    v3 = (void *)a1 + 240;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_140878bb0(v3, v2, local_88);
    v4 = a1->f0xb0_32;
    if (v4 != 0) {
        if (__builtin_expect(!!(((v1 != NULL) & (a1->f0x8_64 != 0)) == 1 && v1->f0x10_32 <= 2), 0)) {
            sub_14025cea0(*(uint64_u *)(a1->f0x38_64 + 80), v4, 1);
            sub_141255850(a1->f0x40_64, v2, v3, a1->f0x8_64);
        } else {
            sub_14025cea0(*(uint64_u *)(a1->f0x38_64 + 80), v4, 0);
            if (a1->f0xc7_8 == 0) {
                sub_1450e0910(a1->f0x40_64);
            }
        }
    }
    v5 = (struct s_140878bb0_1 *)sub_141255520(a1->f0x10_64);
    v6 = (void *)a1 + 688;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_140878bb0(v6, v5, local_88);
    v7 = a1->f0xb4_32;
    if (v7 != 0) {
        v8 = (struct s_1412552e0_34 *)a1->f0x10_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = v8->f0x0_32;
            if (v9 == 0) {
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
            } else if (v1 == NULL) {
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
            } else if (v1->f0x14_32 > 2) {
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
            } else {
                v10 = (void *)a1 + 72;
                sub_1412557e0(a1, v10, v9);
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), a1->f0xb4_32, 1.0f);
                sub_141255850(v10, v5, v6, a1->f0x10_64);
            }
        } else {
            sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
        }
    }
    v11 = sub_140299090(a1->f0x108_64);
    v12 = (uint8_t)sub_140299090(a1->f0x2c8_64);
    if (__builtin_expect(!!(((uint8_t)v11 | v12) == 1), 0)) {
        if ((uint8_t)sub_1407f7d60(*(uint32_u *)(a1->f0xe8_64 + 156)) != 0) {
            v13 = (struct s_140e61130_0 *)sub_142559bc0(*(uint32_u *)(a1->f0xe8_64 + 156));
            if (v13 != NULL) {
                if ((uint8_t)v11 != 0) {
                    sub_140e61130(v13, v3);
                }
                if (v12 != 0) {
                    sub_140e61130(v13, v6);
                }
            }
        }
    }
    sub_1412555b0(a1, a1->f0x8_64, v2);
    sub_1412555b0(a1, a1->f0x10_64, v5);
    return;
}

uint64_t sub_141255520(struct s_141255520_0 *a1)
{
    uint32_t v1;
    struct s_140c05810_0 *v2;
    uint64_t local_18;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 != 0 && a1->f0x1c_32 != 0) {
        local_18 = 0;
        sub_141255580(&local_18, v1);
        v2 = (struct s_140c05810_0 *)local_18;
        if (v2 != NULL) {
            return sub_140c05810(v2, a1->f0x20_32, 1);
        }
    }
    return 0;
}

uint64_t sub_141255580(void *a1, uint32_t a2)
{
    struct s_141255580_32 *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL && v1->f0x30_32 == a2) {
            return (uint64_t)v1;
        }
        v1 = (struct s_141255580_32 *)sub_140c05930(a2);
    }
    *(ptr_u *)a1 = v1;
    return (uint64_t)v1;
}

uint64_t sub_1412555b0(struct s_1412555b0_0 *a1, struct s_1412555b0_1 *a2, struct s_1412555b0_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v3;
    struct s_1412555b0_33 *v4;
    float v5, v6, v7, v8;
    uint64_t v9;
    uint128_t v10, v11;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a3 == NULL;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a2 == NULL) | v1) != 0), 0)) {
        return (uint64_t)v2;
    }
    v3 = (void *)a2->f0x68_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1412555b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156));
    v2 = (void *)sub_140d74a50(v4->f0x1ea8_32, v4->f0x1eb0_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v3 + 25) == 1), 0)) {
        if ((uint8_t)sub_144f99480(a3->f0x20_64, 0x1f38b3ea, &local_34, 1) != 0) {
            VCALL(a3, 34)(a3, local_34, &local_30, &local_2c);
            v5 = as_f32(local_2c);
            if (v5 != 3.4028235e38f) {
                v6 = as_f32(local_30);
                if (v6 != -3.4028235e38f) {
                    *(uint128_t *)(v2 + 640) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v5), 0, 4, 2, 3), (uint128_t)as_u32(v6), 0, 1, 4, 4);
                    a1->f0xc1_8 = 1;
                }
            }
        }
        v3 = (void *)a2->f0x68_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v3 + 27) == 1), 0)) {
        if ((uint8_t)sub_144f99480(a3->f0x20_64, 0xa07d821c, &local_34, 1) != 0) {
            VCALL(a3, 34)(a3, local_34, &local_30, &local_2c);
            v7 = as_f32(local_2c);
            if (v7 != 3.4028235e38f) {
                v8 = as_f32(local_30);
                if (v8 != -3.4028235e38f) {
                    *(uint128_t *)(v2 + 672) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7), 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 4);
                    a1->f0xc3_8 = 1;
                }
            }
        }
        v3 = (void *)a2->f0x68_64;
    }
    if (*(uint8_t *)(v3 + 26) != 1) {
        return (uint64_t)v2;
    }
    v9 = sub_144f99480(a3->f0x20_64, 0x12935cbc, &local_34, 1);
    if ((uint8_t)v9 == 0) {
        v10 = 0xff7fffff;
        v11 = 0x7f7fffff;
    } else {
        v9 = VCALL(a3, 34)(a3, local_34, &local_30, &local_2c);
        v10 = local_30;
        v11 = local_2c;
    }
    if (f32_lessgreater(as_f32((uint32_t)v10), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v10), 3.4028235e38f)) {
        if (f32_lessgreater(as_f32((uint32_t)v11), -3.4028235e38f) || f32_unordered(as_f32((uint32_t)v11), -3.4028235e38f)) {
            *(uint128_t *)(v2 + 656) = v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 4, 2, 3), v10, 0, 1, 4, 4);
            a1->f0xc2_8 = 1;
            v2 = (void *)v9;
        } else {
            v2 = (void *)v9;
        }
    } else {
        v2 = (void *)v9;
    }
    return (uint64_t)v2;
}

void sub_1412557e0(struct s_1412557e0_0 *a1, struct s_140210500_0 *a2, uint32_t a3)
{
    uint32_t local_1c;

    local_1c = a3;
    sub_1408e2260(a2, &local_1c);
    sub_1402130b0(a2);
    sub_1402104d0(a2, a1->f0xe8_64, &local_1c, 0);
    sub_140210740(a2, a1->f0x38_64, (void *)a1 + 172, (void *)a1 + 188);
    sub_140210500(a2); return;
}

void sub_141255850(struct s_141255850_0 *a1, struct s_1409e83a0_3 *a2, struct s_140e61470_0 *a3, struct s_141255850_3 *a4)
{
    struct s_140b9df60_0 *v1;
    struct s_1403854c0_0 *v2;
    uint16_t v3, v10, v17;
    void *v4, *v12, *v18;
    uint64_t v5, v6, v7, v13, v14, v15, v19, v20, v21;
    struct s_144e4e3b0_3 *v8;
    uint32_t v9;
    struct s_140c05810_0 *v11;
    struct s_1409e83a0_3 *v16;
    uint8_t local_58[24];

    v1 = (struct s_140b9df60_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a4->f0x4_32 != 0) {
        *(ptr_u *)&local_58[8] = a3;
        sub_140210b40(v1, (void *)a4 + 4, &g_1466d6148);
        *(uint64_u *)local_58 = 0;
        sub_140212360(local_58, a4->f0x4_32);
        v2 = *(ptr_u *)local_58;
        if (v2 != NULL) {
            v3 = a4->f0x10_16;
            if (v3 != 0) {
                v4 = (void *)a4->f0x8_64;
                v5 = (uint32_t)v3 << 3;
                v6 = 0;
                do {
                    v7 = *(uint64_u *)(v4 + v6);
                    *(uint64_u *)&local_58[16] = v7;
                    v8 = (struct s_144e4e3b0_3 *)sub_1403854c0(v2, &local_58[20]);
                    if (v8 != NULL) {
                        sub_140b9df60(a1->f0x50_64, (uint32_t)v7, v8);
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
        }
        a3 = *(ptr_u *)&local_58[8];
    }
    if (a4->f0x18_32 == 0) {
        return;
    }
    v9 = a4->f0x1c_32;
    if (v9 == 0) {
        return;
    }
    *(uint32_u *)local_58 = v9;
    sub_141255a10(a1->f0x50_64, (void *)a4 + 24, local_58);
    if (a2 != NULL) {
        sub_1411af230(a1->f0x50_64, a4->f0x1c_32, a2);
    }
    v10 = a4->f0x30_16;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        *(uint64_u *)local_58 = 0;
        sub_141255580(local_58, a4->f0x18_32);
        v11 = *(ptr_u *)local_58;
        if (v11 != NULL) {
            v12 = (void *)a4->f0x28_64;
            v13 = (uint32_t)v10 << 3;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(v12 + v14);
                v16 = (struct s_1409e83a0_3 *)sub_140c05810(v11, v15 >> 32, 1);
                if (v16 != NULL) {
                    sub_1411af230(a1->f0x50_64, (uint32_t)v15, v16);
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        }
    }
    v17 = a4->f0x40_16;
    if (v17 != 0) {
        v18 = (void *)a4->f0x38_64;
        v19 = (uint32_t)v17 << 3;
        v20 = 0;
        for (;;) {
            v21 = *(uint64_u *)(v18 + v20);
            *(uint64_u *)local_58 = v21;
            sub_141255c10(a1, a3, local_58, v21 >> 32);
            v20 = v20 + 8;
            if (v19 == v20) break;
        }
    }
    return;
}

void sub_141255a10(struct class_14633aab0 *a1, void *a2, void *a3)
{
    if (a1 != NULL) {
        sub_142bc9490(a1, a2, a3); return;
    }
    return;
}

void sub_141255a20(struct s_141255a20_0 *a1, struct s_141255a20_1 *a2, struct s_140e61470_0 *a3, struct s_141255a20_3 *a4)
{
    uint64_t v1, v5;
    struct s_140140130_0 *v2;
    void *v3, *v6;
    uint128_t v4;
    uint32_t v7;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!(a2->f0x50_64 == 0), 0)) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
    }
    if (__builtin_expect(!!(a4->f0x60_8 == 1), 0)) {
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0xe2cfe47f, &local_34) != 0) {
            sub_141255c10(a2, a3, &g_1466a5ae0, local_34);
        }
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0x322d0d63, &local_34) != 0) {
            sub_141255c10(a2, a3, &g_1466a5ae4, local_34);
        }
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0xc72f11e1, &local_34) != 0) {
            sub_141255c10(a2, a3, &g_1466a5adc, local_34);
        }
        v3 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156)) + 0x2f00);
        if (v3 != NULL) {
            local_30 = 0;
            if ((uint8_t)sub_140b3ee00(v3, &local_30) != 0) {
                v4 = local_30;
                local_2c = 0x6f50198b;
                sub_1407f7d00(a2, a3, &local_2c, v4);
            }
        }
    } else {
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0xa68cadc3, &local_34) == 0) {
            v5 = 0x6fa34840;
        } else {
            v5 = local_34;
        }
        sub_141255c10(a2, a3, &g_1466a5adc, v5);
    }
    v6 = (void *)a1->f0x30_64;
    if (v6 != NULL) {
        v7 = (uint8_t)sub_145272f60(v6 + 24, 4, 3) != 0 ? (uint32_t)0x6fa34840 : 0xb8ccc339;
        sub_141255c10(a2, a3, &g_1466a5ad8, v7); return;
    }
    return;
}

void sub_141255c10(struct s_141255c10_0 *a1, struct s_140e61470_0 *a2, void *a3, uint32_t a4)
{
    sub_140210950(a1->f0x50_64, *(uint32_u *)a3, a4);
    sub_140e61470(a2, *(uint32_u *)a3, a4);
    sub_144984e80(a1->f0x50_64, *(uint32_u *)a3, a4); return;
}

float sub_141255c60(struct s_141255c60_0 *a1, struct s_141255c60_1 *a2, struct s_141255c60_2 *a3, int32_t a4, uint8_t a5)
{
    void *v1, *v13, *v19, *v27, *v35;
    struct s_141255c60_32 *v2;
    uint8_t v3;
    struct s_141255c60_34 *v4;
    struct s_141255c60_33 *v5;
    uint16_t v6, v12;
    float v7, v17, v18, v20, v25, v28, v29, v34;
    uint128_t v8, v21, v30, v31, v44, v45, v52, v54, v55, v56, v57, v61, v62, v66, v67;
    uint32_t v9, v22, v24, v32, v63, v64;
    struct s_1403854c0_0 *v10;
    uint64_t v11, v14, v15, v16, v23, v26, v33, v36, v37, v38, v40, v46, v47, v65;
    v256_t v39, v41, v42, v43, v48, v49, v50, v51, v53, v58, v59, v60;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[16];
    uint8_t local_128[88];

    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        v2 = (struct s_141255c60_32 *)sub_144f3a100(v1, 0, 0);
        if (v2 == NULL) {
            v3 = 0;
            v2 = NULL;
            v4 = NULL;
        } else {
            v5 = (struct s_141255c60_33 *)v2->f0x20_64;
            if (v5 != NULL) {
                v6 = v5->f0x30_16;
                if (__builtin_expect(!!(v6 != 0), 1)) {
                    v4 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)((uint32_t)v6 - 1) << 3));
                    if (v4 != NULL) {
                        if (a5 != 0) {
                            v3 = v4->f0x9_8;
                            goto L_b7;
                        }
                        v3 = v4->f0xa_8;
                        goto L_b7;
                    }
                }
            }
            v3 = 0;
            v4 = NULL;
        }
    }
L_b7:
    if (__builtin_expect(!!(a4 == 0), 0)) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)sub_140fc8c60(v2)) > 0.0f)), 1)) {
                v7 = 1.0f;
                v8 = sub_14504fc60(a1);
                return as_f32((uint32_t)v8) * v7;
            }
            v9 = a2->f0x4_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                *(uint64_u *)local_128 = 0;
                sub_140212360(local_128, v9);
                v10 = *(ptr_u *)local_128;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = a2->f0x10_16;
                    if (v12 != 0) {
                        v13 = (void *)a2->f0x8_64;
                        v14 = (uint32_t)v12 << 3;
                        v15 = 0;
                        v11 = 0;
                        do {
                            *(uint64_u *)local_138 = *(uint64_u *)(v13 + v15);
                            v16 = sub_1403854c0(v10, &local_138[4]);
                            v11 = v16 != 0 ? v16 : v11;
                            v15 = v15 + 8;
                        } while (v14 != v15);
                        goto L_b39;
                    }
                    v11 = 0;
                }
            L_b39:
                v17 = 1.0f;
                v18 = 0.0f;
            } else {
                v19 = (void *)sub_141255520(a2);
                if (v19 == NULL) {
                    v20 = 1.0f;
                    v21 = sub_141256370(a1);
                    return f32_min_x86(as_f32((uint32_t)v21), v20);
                }
                *(uint64_u *)local_128 = 0;
                *(uint64_u *)&local_128[16] = 0;
                *(uint64_u *)&local_128[32] = 0;
                *(uint64_u *)&local_128[48] = 0;
                *(uint64_u *)&local_128[64] = 0;
                *(uint8_t *)local_138 = 0;
                *(uint64_u *)&local_128[80] = 0;
                sub_14061ae30(a3, 0.01f, local_128, local_138);
                if (__builtin_expect(!!((uint8_t)sub_1412563e0(a1->f0x9c_32) != 0), 0)) {
                    v22 = a3->f0x7c_32;
                    *(uint64_u *)&local_138[8] = v22;
                    if (__builtin_expect(!!(v22 == 0), 1)) {
                        v11 = 0;
                        v17 = 1.0f;
                        v18 = 0.0f;
                    } else {
                        local_160 = 0;
                        *(uint32_u *)local_170 = 0;
                        local_154 = 0;
                        local_168 = 0;
                        *(uint64_u *)local_140 = 0;
                        v23 = 0;
                        v24 = 0;
                        v25 = 0.0f;
                        do {
                            if (__builtin_expect(!!(v23 >= a3->f0x7c_32), 0)) {
                                v26 = 0xffffffff;
                            } else {
                                v26 = *(uint16_u *)(a3->f0x80_64 + (v23 << 1));
                            }
                            v27 = (void *)VCALL(v19, 37)(v19, v26);
                            if (v23 >= a3->f0x7c_32) {
                                v28 = 0.0f;
                            } else {
                                v28 = *(float_u *)(((int64_t)(int32_t)a3->f0x78_32 << 3) + a3->f0x90_64 + (v23 << 2));
                            }
                            v29 = 100.0f * v28;
                            if (v27 != NULL && v29 > 0.0f) {
                                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v4, v27,   &v30);
                                if (f32_lessgreater(as_f32((uint32_t)v30), -1.0f) || f32_unordered(as_f32((uint32_t)v30), -1.0f)) {
                                    v31 = VCALL(v27, 4)(v27);
                                    if (__builtin_expect(!!(local_154 != *(uint32_u *)local_170), 0)) {
                                        local_150 = *(uint32_u *)local_170;
                                    } else {
                                        v32 = *(uint32_u *)local_170;
                                        v33 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                                        local_150 = v33;
                                        local_148 = sub_144d9c140(4, v33 << 2);
                                        if (v32 != 0) {
                                            memcpy(local_148, local_168, (uint64_t)*(uint32_u *)local_170 << 2);
                                        }
                                        if (__builtin_expect(!!(local_168 != 0), 0)) {
                                            sub_144d9c130(local_168);
                                        }
                                        local_168 = local_148;
                                    }
                                    *(float_u *)(local_168 + ((uint64_t)local_154 << 2)) = as_f32((uint32_t)v31) * as_f32((uint32_t)v30) / v29;
                                    if (v23 >= a3->f0x7c_32) {
                                        v34 = 0.0f;
                                    } else {
                                        v34 = *(float_u *)(a3->f0x90_64 + (v23 << 2));
                                    }
                                    *(uint64_u *)local_170 = v24;
                                    if (v24 != *(uint32_u *)local_140) {
                                        v35 = (void *)local_160;
                                    } else {
                                        v36 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                                        *(uint64_u *)local_140 = v36;
                                        v35 = (void *)sub_144d9c140(4, v36 << 2);
                                        if (v24 != 0) {
                                            memcpy(v35, local_160, *(uint64_u *)local_170 << 2);
                                        }
                                        if (local_160 != 0) {
                                            sub_144d9c130(local_160);
                                        }
                                    }
                                    v37 = *(uint64_u *)local_170;
                                    local_154 = local_154 + 1;
                                    local_160 = (uint64_t)v35;
                                    *(float_u *)(v35 + (v37 << 2)) = v34;
                                    v24 = v24 + 1;
                                    v25 = v25 + v34;
                                    goto continue_b60;
                                }
                            }
                            local_150 = *(uint32_u *)local_170;
                        continue_b60:
                            v23 = v23 + 1;
                            *(uint32_u *)local_170 = local_150;
                        } while (*(uint64_u *)&local_138[8] != v23);
                        if (((v24 == 0) | !(v25 > 0.0f)) != 0) {
                            v18 = 0.0f;
                        } else {
                            v38 = v24;
                            v39 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                            v40 = (v38 + 7) & 0xfffffffffffffff8;
                            v41 = zext256_64(v38 - 1);
                            v42 = xor256(v_shuffle64x4(v41, v41, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v43 = zext256_32(as_u32(1.0f / v25));
                            v44 = 0;
                            v45 = 0;
                            v46 = 0;
                            do {
                                v47 = local_168;
                                v48 = v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0);
                                v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                                v50 = v_shuffle64x4(v49, v49, 0, 2, 1, 3);
                                v51 = xor256(v50, v_eq32x8(v39, v39));
                                v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
                                v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vmaskmovps mem=read",   v46,   local_160,   trunc128_256(v53),   extract128_256(v53, 128),   &v54,   &v55);
                                __unknown("unlifted vmaskmovps mem=read",   v46,   v47,   trunc128_256(v53),   extract128_256(v53, 128),   &v56,   &v57);
                                v46 = v46 + 8;
                                v58 = concat256_128(v45, v44);
                                v59 = v_fmuladd32x8(v_shuffle32x8(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(concat256_128(v54, v55), concat256_128(v56, v57)), v58);
                                v44 = trunc128_256(v59);
                                v45 = extract128_256(v59, 128);
                            } while (v40 != v46);
                            v60 = v_select32x8(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v58, v59);
                            v61 = v_fadd32x4(v_shuffle32x4(extract128_256(v60, 128), trunc128_256(v60), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v60, 128), trunc128_256(v60), 1, 3, 5, 7));
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                        }
                        if (local_168 != 0) {
                            sub_144d9c130(local_168);
                        }
                        if (local_160 != 0) {
                            sub_144d9c130(local_160);
                        }
                        v17 = 1.0f;
                        v11 = 0;
                    }
                } else {
                    v63 = a3->f0x7c_32;
                    v64 = (uint32_t)sub_141256390(v63, a3->f0x90_64);
                    if (__builtin_expect(!!(v63 <= v64), 0)) {
                        v65 = 0xffffffff;
                    } else {
                        v65 = *(uint16_u *)(a3->f0x80_64 + ((int64_t)(int32_t)v64 << 1));
                    }
                    v11 = VCALL(v19, 37)(v19, v65);
                    if (a3->f0x7c_32 <= v64) {
                        v17 = 0.0f;
                        v18 = 0.0f;
                    } else {
                        v17 = *(float_u *)(((int64_t)(int32_t)a3->f0x78_32 << 3) + a3->f0x90_64 + ((uint64_t)v64 << 2)) * 100.0f;
                        v18 = 0.0f;
                    }
                }
            }
            if (v17 > 0.0f && v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v4, v11,   &v66);
                if (f32_lessgreater(as_f32((uint32_t)v66), -1.0f) || f32_unordered(as_f32((uint32_t)v66), -1.0f)) {
                    VCALL(v11, 4)(v11,   &v67);
                    v18 = as_f32((uint32_t)v67) * as_f32((uint32_t)v66) / v17;
                }
            }
            if (!(v18 > 0.0f)) {
                v20 = 1.0f;
                v21 = sub_141256370(a1);
                return f32_min_x86(as_f32((uint32_t)v21), v20);
            }
            v20 = v18 / as_f32((uint32_t)sub_140fc8c60(v2));
            v21 = sub_141256370(a1);
            return f32_min_x86(as_f32((uint32_t)v21), v20);
        }
    } else if ((uint32_t)(a4 - 1) < 2) {
        v7 = 1.0f;
        v8 = sub_14504fc60(a1);
        return as_f32((uint32_t)v8) * v7;
    }
    if (__builtin_expect(!!(a4 > 2), 0)) {
        v7 = 0.0f;
        v8 = sub_14504fc60(a1);
        return as_f32((uint32_t)v8) * v7;
    }
    v7 = 1.0f;
    v8 = sub_14504fc60(a1);
    return as_f32((uint32_t)v8) * v7;
}

float sub_141256370(struct s_14504fc60_0 *a1)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14504fc60(a1)) * 6.0f;
    return v1;
}

uint64_t sub_141256390(uint32_t a1, void *a2)
{
    uint64_t v1, v5;
    void *v2, *v3;
    float v4, v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(a1 == 1), 0)) {
            v2 = a2;
        } else {
            v3 = a2 + 4;
            v4 = *(float_u *)a2;
            v2 = a2;
            v5 = ((uint64_t)a1 << 2) - 4;
            do {
                v6 = *(float_u *)v3;
                v2 = v6 > v4 ? v3 : v2;
                v3 = v3 + 4;
                v4 = f32_max_x86(v6, v4);
                v5 = v5 - 4;
            } while (v5 != 0);
        }
        v1 = ((uint64_t)v2 - (uint64_t)a2) >> 2;
    }
    return v1;
}

int32_t sub_1412563e0(uint32_t a1)
{
    void *v1;
    struct s_1412563e0_32 *v2;
    struct s_1412563e0_34 *v3;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412563e0_32 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) != 0) {
        if (*(uint32_u *)(v2->f0x28_64 + 4) == 7) {
            return 1;
        }
        v3 = (struct s_1412563e0_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            return (uint32_t)(v3->f0x4_32 == 7);
        }
    }
    return 0;
}
