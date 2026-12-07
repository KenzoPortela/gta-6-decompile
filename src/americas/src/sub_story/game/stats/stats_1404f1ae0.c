#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_140512970.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/control/control_14075f700.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89800.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89910.h"
#include "americas/src/sub_story/game/network/network_140d54f30.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141754b70.h"
#include "americas/src/sub_story/game/peds/peds_141aaed90.h"
#include "americas/src/sub_story/game/peds/peds_141fa9630.h"
#include "americas/src/sub_story/game/peds/peds_141fa9660.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a250.h"
#include "americas/src/sub_story/game/peds/peds_142789830.h"
#include "americas/src/sub_story/game/peds/peds_142789880.h"
#include "americas/src/sub_story/game/peds/peds_1427898c0.h"
#include "americas/src/sub_story/game/peds/peds_142789900.h"
#include "americas/src/sub_story/game/peds/peds_142789ac0.h"
#include "americas/src/sub_story/game/peds/peds_142789af0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/renderer/renderer_142912710.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd220.h"
#include "americas/src/sub_story/game/network/network_1456c62e0.h"
#include "americas/src/sub_story/game/network/network_1456c62f0.h"

int8_t sub_1404f1ae0(struct s_1404f1b10_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        sub_1404f1b10(a1, a2);
    }
    return a1 != NULL;
}

void sub_1404f1b10(struct s_1404f1b10_0 *a1, uint128_t a2)
{
    struct s_1404f1b10_32 *v1;
    uint32_t v2, v5, v8, v11, v12, v13, v15;
    int32_t v3, v14;
    struct s_14123a7a0_0 *v4;
    uint128_t v6;
    uint64_t v7;
    uint8_t v9, v10;

    v1 = (struct s_1404f1b10_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = a1->f0x8_32;
    v4 = (struct s_14123a7a0_0 *)sub_140512920(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_141aaef00(a1, v2);
        sub_1404f1dc0(a1, 0); return;
    }
    if ((uint8_t)sub_1404f1d80(v1) != 0) {
        sub_140512970(a1);
        sub_1456c62f0(a1->f0x0_64);
    }
    sub_1404f2100(a1, a2);
    v5 = a1->f0x10_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v4, 10, sub_1451586a0(v5), 0);
    }
    v6 = sub_145158630(v4, 10, 0);
    v7 = sub_1404f1d30(v6);
    sub_1404f1dc0(a1, (uint32_t)v7);
    v8 = a1->f0x8_32;
    v9 = v3 != 0;
    v10 = v8 == 0;
    if (__builtin_expect(!!((v10 & v9) == 1), 1)) {
        v11 = atomic_add32((uint64_t)&g_1492de8e0, 0xffffffff);
    } else {
        if ((v9 | v10) == 0) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                sub_14263a1f0();
                v12 = a1->f0x8_32;
            } else {
                v12 = v8;
            }
            v13 = atomic_add32((uint64_t)&g_1492de8e0, 1);
        } else {
            v12 = v8;
        }
        if (v12 == 4 && (v3 != 4 || a1->f0xc_32 != 4)) {
            sub_1456c62e0(a1->f0x0_64);
        }
    }
    sub_1404f1ea0(a1);
    sub_1404f2820(a1, a2, v6);
    sub_1404f2270(a1, a2);
    sub_1404f25f0(a1, a2, v6);
    sub_1404f1ff0(a1, v6);
    sub_1404f1e10(a1);
    sub_1404f2ae0(a1, a1->f0x0_64, a2);
    v14 = a1->f0x8_32;
    if (__builtin_expect(!!(v14 > v3 || v14 > (int32_t)a1->f0xc_32), 0)) {
        sub_1404f33a0(a1);
        v15 = a1->f0x8_32;
    } else {
        v15 = v14;
    }
    a1->f0xc_32 = v15;
    a1->f0x14_8 = (uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156));
    return;
}

int32_t sub_1404f1d30(float a1)
{
    if (*(float_u *)&g_1492de864 > a1) {
        return 0;
    }
    if (__builtin_expect(!!(*(float_u *)&g_1492de868 > a1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(float_u *)&g_1492de86c > a1), 0)) {
        return 2;
    }
    return (uint32_t)!(*(float_u *)&g_1492de870 > a1) + 3;
}

int32_t sub_1404f1d80(struct s_1404f1d80_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_144e23920(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_144f68b50(v1) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_1404f1dc0(struct s_1404f1dc0_0 *a1, uint32_t a2)
{
    struct s_1404f1dc0_32 *v1;

    if (__builtin_expect(!!(a1->f0x8_32 != a2), 0)) {
        a1->f0x8_32 = a2;
        v1 = (struct s_1404f1dc0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                sub_14263a250(*(uint32_u *)(g_1462eb220 + ((uint64_t)a2 << 2))); return;
            }
        }
    }
    return;
}

void sub_1404f1e10(struct s_1404f1e10_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a1->f0x8_32 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v1 > a1->f0x48_32 + a1->f0x44_32), 0)) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            a1->f0x40_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 6.103702e-5f, -1.0f);
            a1->f0x44_32 = v1;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            a1->f0x48_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.045776367f) + 500;
        }
    }
    return;
}

void sub_1404f1ea0(void *a1)
{
    struct s_1404f1ea0_32 *v1, *v3;
    void *v2;
    struct s_1404f1ea0_33 *v4;
    uint64_t v5, v6, v7;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1404f1f70(a1 + 76); return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        sub_1404f1f70(a1 + 76); return;
    }
    v2 = a1 + 76;
    sub_1404f1f90(v2);
    v3 = *(ptr_u *)a1;
    v4 = (struct s_1404f1ea0_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1409cc8a0(v4, 0) != 0) {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v6 = 0;
            sub_1404f1fb0(v2, v5, v6); return;
        }
        if ((uint8_t)sub_140551960(v4) != 0) {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v6 = 0;
            sub_1404f1fb0(v2, v5, v6); return;
        }
        v7 = sub_140551f80(v4->f0x1e0_64, v4->f0x3f0_64);
        if ((uint8_t)sub_140551fa0((uint32_t)v7) != 0) {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_1404f1fb0(v2, v5, v6); return;
        }
        v3 = *(ptr_u *)a1;
    }
    if (__builtin_expect(!!(sub_140a6c470(v3) != 0), 0)) {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v6 = 0;
        sub_1404f1fb0(v2, v5, v6); return;
    }
    v5 = 0;
    v6 = 0;
    sub_1404f1fb0(v2, v5, v6); return;
}

void sub_1404f1f70(struct s_1404f1f70_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    return;
}

void sub_1404f1f90(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 14);
    *(uint8_t *)(a1 + 13) = *(uint8_t *)(a1 + 12);
    *(uint8_t *)(a1 + 15) = v1;
    *(uint8_t *)(a1 + 17) = *(uint8_t *)(a1 + 16);
    *(uint8_t *)(a1 + 20) = *(uint8_t *)(a1 + 19);
    return;
}

void sub_1404f1fb0(struct s_1404f1fb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        a1->f0x8_32 = 0x3da3d70a;
        a1->f0x0_64 = 0x3e4ccccd;
        v1 = (uint8_t)a3 ^ 1;
        v2 = 1;
    } else {
        v1 = 0;
        a3 = 0;
        v2 = 0;
    }
    a1->f0xc_8 = v1;
    a1->f0xe_8 = a3;
    a1->f0x10_8 = v2;
    a1->f0x12_8 = v2;
    a1->f0x13_8 = a3;
    return;
}

void sub_1404f1ff0(struct s_1404f1ff0_0 *a1, uint128_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_14017c310_0 *v2;
    float v6;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    if (__builtin_expect(!!(a1->f0x5e_8 != 0), 0)) {
        local_30 = 0;
        sub_14017c310(v2, 0xc43ddcf8, &local_30, 0x8000);
        local_33 = 0;
        v3 = 0xf6ae325e;
        v4 = (uint64_t)&local_33;
    } else {
        v5 = sub_1404f1d30(a2);
        v6 = as_f32((uint32_t)sub_1451586a0((uint32_t)v5));
        local_2c = as_u32(v6);
        sub_14017c310(v2, 0xc43ddcf8, &local_2c, 0x8000);
        local_31 = a1->f0x8_32 != 0;
        sub_140264ac0(v2, 0xf6ae325e, &local_31, 0x8000);
        local_32 = v6 >= *(float_u *)&g_1492de868;
        v3 = 0xfaa6ae51;
        v4 = (uint64_t)&local_32;
    }
    sub_140264ac0(v2, v3, v4, 0x8000);
    return;
}

void sub_1404f2100(struct s_1404f2100_0 *a1, uint128_t a2)
{
    struct s_14123a7a0_0 *v1;
    uint128_t v2;
    uint32_t v3, v4, v6, v15, v16;
    float v5, v9, v11, v12, v13;
    void *v7, *v8, *v10, *v14;

    v1 = (struct s_14123a7a0_0 *)sub_140512920(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0x6c_32 == 0) {
        return;
    }
    v2 = sub_145158630(v1, 10, 0);
    v3 = a1->f0x6c_32;
    if (v3 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v1, 10, v2, 0); return;
    }
    v4 = 0;
    v5 = as_f32((uint32_t)v2);
    v6 = v3;
    do {
        v7 = (void *)a1->f0x70_64;
        v8 = v7 + (uint64_t)v4 * 20;
        v9 = *(float_u *)v8;
        v10 = v8 + 4;
        v11 = *(float_u *)v10 - as_f32((uint32_t)a2);
        v12 = 1.0f / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 1.1920929e-7f), a2, (uint128_t)as_u32(v9)));
        *(float_u *)v10 = v11;
        v13 = *(float_u *)(v8 + 8);
        v5 = f32_fma(v13, f32_min_x86(as_f32((uint32_t)a2) * v12, 1.0f), v5);
        v2 = insert128(a2, as_u32(v5), 0, 32);
        *(float_u *)(v8 + 12) = f32_min_x86(v11 * v12, 1.0f) * v13;
        if (!(0.0f >= v11)) goto continue_b8;
        v14 = v8 + 20;
        memmove(v8, v14, v7 + (uint64_t)v6 * 20 - (uint64_t)v14);
        v15 = a1->f0x6c_32 - 1;
        a1->f0x6c_32 = v15;
        if ((int32_t)v4 < 1) break;
        v4 = v4 - 1;
        v6 = v15;
    continue_b8:
        v16 = v4 + 1;
        v4 = v16;
    } while (v4 < v6);
    ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v1, 10, v2, 0); return;
}

void sub_1404f2270(struct s_1404f2270_0 *a1, uint128_t a2)
{
    int32_t v1, v8;
    void *v2;
    uint64_t v3, v6;
    uint128_t v4, v7;
    int8_t v5, v9, v10;
    uint8_t local_5a;
    uint8_t local_59;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) != 0), 0)) {
        v2 = (void *)sub_1451585e0(v1);
        if (v2 == NULL) {
            return;
        }
        local_59 = 0;
        v3 = sub_1404f2f40(v1, 0.1f);
        v4 = sub_145158630(v2, 12, 0);
        v5 = (uint8_t)sub_1404f2460(a1, 0);
        sub_1404f2490(a1, a2, v4, (uint8_t)v3, *(uint32_u *)&g_1492de824, 0, 0, v5, (void *)a1 + 44, &local_59);
        if (__builtin_expect(!!(local_59 == 1), 0)) {
            sub_142789a20(a1);
        }
        local_5a = 0;
        v6 = sub_1404f2fd0(*(uint32_u *)(a1->f0x0_64 + 156), 0.1f);
        v7 = sub_145158630(v2, 13, 0);
        v9 = a1->f0x5f_8;
        v8 = a1->f0x50_32;
        v10 = (uint8_t)sub_1404f2460(a1, 1);
        sub_1404f2490(a1, a2, v7, (uint8_t)v6, *(uint32_u *)&g_1492de828, v9, v8, v10, (void *)a1 + 48, &local_5a);
        if (__builtin_expect(!!(local_5a == 1), 0)) {
            sub_142789a40(a1);
        }
    } else if (a1->f0x14_8 == 1) {
        if ((uint8_t)sub_140313300(*(uint32_u *)&g_1492de824) == 0) {
            if ((uint8_t)sub_140313300(*(uint32_u *)&g_1492de828) == 0) {
                return;
            }
        }
        sub_142789a00(a1); return;
    }
    return;
}

int8_t sub_1404f2460(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint8_t *)(a1 + 88) == 0 && *(uint8_t *)(a1 + 89) == 0 && (a2 == 0 || (*(uint8_t *)(a1 + 95) == 0 && *(uint8_t *)(a1 + 96) == 0))) {
        v1 = 0;
    }
    return v1;
}

void sub_1404f2490(struct s_1404f2490_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v6, v7;
    void *v4;
    uint8_t v5;
    float v8;
    uint32_t local_4c;

    v1 = a5;
    v2 = sub_140313300(v1);
    if (a4 == 0) {
        if ((uint8_t)v2 == 0) {
            return;
        }
        v3 = 0;
    } else {
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_140d54f30(v1) == 0) {
                sub_140b2cb00(v1, 15, 0, 1.0f, 0);
                sub_140b2b210(v1, 0.0, 15);
            }
        }
        if ((uint8_t)sub_140313300(v1) == 0) {
            return;
        }
        v3 = sub_142789a60(a3);
    }
    v4 = (void *)a9;
    if (a6 != 0) {
        v3 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32(a7))), 0, 32);
    }
    v5 = a8;
    *(uint32_u *)v4 = v3;
    ((void (*)(FD_ANYARGS))sub_142912710)(v1,   &v6);
    local_4c = v6;
    if ((uint8_t)sub_142789aa0(a1) != 0) {
        *(uint32_u *)v4 = 0;
        v7 = 0;
    } else {
        v7 = *(uint32_u *)v4;
    }
    sub_142789950(v7, &local_4c, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)&g_1492de890), 0, 32), v5);
    v8 = as_f32(local_4c);
    sub_140b2b210(v1, v8, 15);
    if (!(1.1920929e-7f >= v8)) {
        return;
    }
    if ((uint8_t)sub_140313300(v1) == 0 || a1->f0x58_8 != 0) {
        return;
    }
    *(uint8_t *)a10 = 1;
    return;
}

void sub_1404f25f0(struct s_1404f25f0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1404f25f0_32 *v1, *v5;
    struct s_14050e960_0 *v2;
    bool v3, v9;
    uint32_t v4, v7, v18;
    uint64_t v6, v14, v16;
    uint8_t v8, v10, v11, v13;
    uint128_t v12;
    float v15;
    struct s_1404f25f0_35 *v17;

    v1 = (struct s_1404f25f0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        if (a1->f0x14_8 != 1) {
            return;
        }
        if (*(uint64_u *)(sub_145073c10() + 2320) != 0 && a1->f0x1c_8 == 1 && a1->f0x18_32 != 0) {
            sub_1427898c0(a1); return;
        }
    } else {
        v2 = *(ptr_u *)(sub_145073c10() + 2320);
        if (v2 == NULL) {
            return;
        }
        v3 = (uint8_t)sub_142789900(v1, a1->f0x8_32) == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = (struct s_1404f25f0_32 *)a1->f0x0_64;
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14527f5c0(v5, 1, 0, 1) != 0) {
                if ((uint8_t)sub_144edd090(v5, v6, 1) != 0) {
                    v4 = *(uint32_u *)&g_1492de848;
                    goto L_b15;
                }
                v5 = (struct s_1404f25f0_32 *)a1->f0x0_64;
            }
            if ((uint8_t)sub_14527f5c0(v5, 1, 0, 1) == 0) {
                v4 = *(uint32_u *)&g_1492de840;
            } else {
                v4 = *(uint32_u *)&g_1492de844;
            }
        }
    L_b15:
        v7 = a1->f0x18_32;
        v8 = v7 != 0;
        v9 = v4 == 0;
        v10 = (v4 != 0) & (v4 != v7) & v8;
        if ((v9 & v8) != 1) {
            v11 = 0;
        } else {
            v11 = 1.1920929e-7f >= a1->f0x20_f32;
        }
        if (((v10 | v11) & 1) != 0) {
            sub_1427898c0(a1);
        }
        v12 = sub_141fa9660(a3);
        a1->f0x24_32 = v12;
        v13 = a1->f0x5c_8;
        v14 = (__clobbered_rcx & 0xffffffffffffff00) | v13;
        if (v13 == 1) {
            v15 = f32_min_x86(as_f32((uint32_t)v12), a1->f0x54_f32);
            a1->f0x24_f32 = v15;
            v12 = insert128(v12, as_u32(v15), 0, 32);
        }
        v16 = sub_1401a7fc0(v14, a1->f0x5d_8);
        sub_142789950(v12, (void *)a1 + 32, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)&g_1492de8a0), 0, 32), (uint8_t)v16);
        if (v9) {
            v4 = a1->f0x18_32;
        } else {
            a1->f0x18_32 = v4;
        }
        v17 = (struct s_1404f25f0_35 *)sub_14050e960(v2, v4);
        if (v3) {
            if (a1->f0x1c_8 == 1) {
                if (v17 != NULL) {
                    sub_1414eb7c0(v17);
                }
                a1->f0x24_32 = 0;
            }
        } else {
            v18 = a1->f0x18_32;
            if (__builtin_expect(!!(((v17 != NULL) | (v18 == 0)) != 0), 0)) {
                if (v17 != NULL && (a1->f0x1c_8 & 1) != 0) {
                    v17->f0x30_32 = a1->f0x20_32;
                }
            } else {
                sub_14030a660(v2, v18, *(uint32_u *)&g_1492de898, 1, 0);
                a1->f0x1c_8 = 1;
            }
        }
    }
    return;
}

void sub_1404f2820(struct s_1404f2820_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v9;
    uint128_t v2, v3, v4, v8, v10, v11, v12;
    uint64_t v5, v13;
    float v6;
    struct s_1404f2820_33 *v7;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        if (a1->f0x14_8 == 1) {
            if ((uint8_t)sub_140313300(*(uint32_u *)&g_1492de820) != 0) {
                if (a1->f0x28_f32 > 0.0f) {
                    sub_142789ac0(a1); return;
                }
            }
        }
    } else {
        v1 = *(uint32_u *)&g_1492de820;
        if (a1->f0x8_32 != 0) {
            if ((uint8_t)sub_140313300(v1) == 0) {
                if ((uint8_t)sub_140d54f30(v1) == 0) {
                    sub_140b2cb00(v1, 15, 0, 1.0f, 0);
                    sub_140b2b210(v1, 0.0, 15);
                }
            }
        }
        if ((uint8_t)sub_140313300(v1) == 0) {
            return;
        }
        if (a1->f0x8_32 == 0) {
            v2 = 0;
        } else {
            v2 = sub_142789af0(a3);
        }
        a1->f0x28_32 = v2;
        if (a1->f0x5a_8 == 1) {
            a1->f0x28_f32 = f32_min_x86(as_f32((uint32_t)v2), a1->f0x4c_f32);
        }
        ((void (*)(FD_ANYARGS))sub_142912710)(v1,   &v3);
        local_5c = v3;
        if (__builtin_expect(!!((uint8_t)sub_142789aa0(a1) != 0), 0)) {
            a1->f0x28_32 = 0;
            v4 = 0;
        } else {
            v4 = a1->f0x28_32;
        }
        v5 = sub_142789b70(a1);
        sub_142789950(v4, &local_5c, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)&g_1492de890), 0, 32), (uint8_t)v5);
        v6 = as_f32(local_5c);
        sub_140b2b210(v1, v6, 15);
        if (1.1920929e-7f >= v6) {
            if ((uint8_t)sub_140313300(v1) != 0 && a1->f0x58_8 == 0) {
                sub_142789ac0(a1);
                return;
            }
        }
        v7 = (struct s_1404f2820_33 *)sub_1450718b0(a1->f0x0_64, 1);
        if (v7 == NULL) {
            v8 = 0;
        } else if ((uint8_t)sub_142789aa0(a1) != 0) {
            v8 = 0;
        } else {
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_50, v7->f0x2a6c_16, v7->f0x2a6e_8);
            v9 = *(uint32_u *)&g_14a9b3f50;
            v10 = sub_14501bc80(sub_14501bc50(local_50), v9);
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_58, v7->f0x2a68_16, v7->f0x2a6a_8);
            v11 = v_shuffle32x4(sub_14501bc80(sub_14501bc50(local_58), v9), v10, 0, 4, 2, 3);
            v12 = v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
            v8 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)))), 0, 32);
        }
        a1->f0x38_32 = v8;
        v13 = sub_142789b70(a1);
        sub_142789950(v8, (void *)a1 + 52, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)&g_1492de894), 0, 32), (uint8_t)v13);
        sub_142910f30(v1, 1, a1->f0x34_32, 15);
    }
    return;
}

void sub_1404f2ae0(struct s_1404f2ae0_0 *a1, struct s_1404f2ae0_1 *a2, uint128_t a3)
{
    uint64_t r9;
    struct s_1404f2ef0_0 *v1;
    uint32_t v2, v4, v6, v12, v13, v16, v17, v19, v23, v24, v26, v29, v31;
    uint128_t v3, v11, v14, v15, v22, v27, v28;
    struct s_1404f2ae0_33 *v5;
    struct s_1404f31b0_0 *v7, *v9;
    uint64_t v8, v10;
    struct s_1404f2ae0_34 *v18;
    struct s_1404f31b0_0 *v20, *v21;
    struct s_1404f2ae0_35 *v25;
    struct s_1404f2ae0_36 *v30;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1404f2ef0_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    sub_1404f2fa0(a1->f0x8_32, &local_4c);
    v2 = local_4c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1404f2f10(&local_50);
        if ((uint8_t)sub_140863610(v1, v2, 23, local_50, 0) == 0) {
            v3 = sub_1404f3360(a1->f0x8_32);
            if (a1->f0x84_32 == 0) {
                sub_141754b70((void *)a1 + 128, 0xc3a8e4dc, a2);
            } else {
                v4 = a1->f0x80_32;
                if (v4 == 0x1ffff) {
                    sub_141754b70((void *)a1 + 128, 0xc3a8e4dc, a2);
                } else {
                    v5 = *(ptr_u *)&g_14abb6918;
                    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                    if ((~v6 & v5->f0x30_32) != 0) {
                        sub_141754b70((void *)a1 + 128, 0xc3a8e4dc, a2);
                    } else if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        sub_141754b70((void *)a1 + 128, 0xc3a8e4dc, a2);
                    } else {
                        if (v5->f0x0_64 != 0) {
                            v7 = (void *)a1 + 128;
                            v8 = 0;
                            goto L_b48;
                        }
                        sub_141754b70((void *)a1 + 128, 0xc3a8e4dc, a2);
                    }
                }
            }
            v7 = (void *)a1 + 128;
            v8 = 0;
        L_b48:
            sub_1404f31b0(v7, v3, a3, v8);
        }
    } else {
        sub_1404f2f10(&local_54);
        sub_1404f2ef0(v1, local_54);
        v9 = (void *)a1 + 128;
        v10 = (r9 & 0xffffffffffffff00) | 1;
        v11 = 0;
        sub_1404f31b0(v9, v11, a3, v10);
    }
    sub_1404f30f0(a1->f0x0_64, &local_58);
    v12 = local_58;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_1404f2f20(&local_5c);
        sub_140863610(v1, v12, 22, local_5c, 0);
    } else {
        sub_1404f2f20(&local_60);
        sub_1404f2ef0(v1, local_60);
    }
    sub_1404f3150(a1->f0x0_64, &local_64);
    v13 = local_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_1404f2f30(&local_68);
        sub_140863610(v1, v13, 25, local_68, 0);
    } else {
        sub_1404f2f30(&local_6c);
        sub_1404f2ef0(v1, local_6c);
    }
    if (__builtin_expect(!!((uint8_t)sub_1404f2fd0(*(uint32_u *)(a1->f0x0_64 + 156), 0.25f) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1404f3010)(a2->f0x9c_32,   &v14);
        v15 = sub_142789880(v14);
        v16 = a1->f0x7c_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = a1->f0x78_32;
            if (v17 != 0x1ffff) {
                v18 = *(ptr_u *)&g_14abb6918;
                v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                if ((~v19 & v18->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v17 & 0xfffe0000) && v16 == 0x318d5315 && v18->f0x0_64 != 0) {
                        v20 = (void *)a1 + 120;
                        sub_1404f31b0(v20, v15, a3, 1);
                        goto L_b10;
                    }
                }
            }
        }
        sub_14098c9b0((void *)a1 + 120);
        sub_141754b70((void *)a1 + 120, 0x318d5315, a1->f0x0_64);
    } else if (a1->f0x7c_32 == 0x318d5315) {
        v21 = (void *)a1 + 120;
        v22 = 0;
        sub_1404f31b0(v21, v22, a3, 1);
    }
L_b10:
    v23 = a1->f0x7c_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = a1->f0x78_32;
        if (v24 != 0x1ffff) {
            v25 = *(ptr_u *)&g_14abb6918;
            v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
            if ((~v26 & v25->f0x30_32) == 0) {
                if ((v26 & 0x7fe0000) == (v24 & 0xfffe0000) && v23 != 0xc3a8e4dc) {
                    if (v25->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1404f2f40(*(uint32_u *)(a1->f0x0_64 + 156), 0.25f) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1404f2f70)(a2->f0x9c_32,   &v27);
        v28 = sub_142789880(v27);
        if (a1->f0x7c_32 == 0) {
            sub_141754b70((void *)a1 + 120, 0xc3a8e4dc, a1->f0x0_64);
            return;
        }
        v29 = a1->f0x78_32;
        if (v29 == 0x1ffff) {
            sub_141754b70((void *)a1 + 120, 0xc3a8e4dc, a1->f0x0_64);
            return;
        }
        v30 = *(ptr_u *)&g_14abb6918;
        v31 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2));
        if ((~v31 & v30->f0x30_32) == 0) {
            if ((v31 & 0x7fe0000) == (v29 & 0xfffe0000) && v30->f0x0_64 != 0) {
                sub_1404f31b0((void *)a1 + 120, v28, a3, 1);
                return;
            }
        }
        sub_141754b70((void *)a1 + 120, 0xc3a8e4dc, a1->f0x0_64);
        return;
    }
    v28 = 0;
    sub_1404f31b0((void *)a1 + 120, v28, a3, 1);
    return;
}

void sub_1404f2ef0(struct s_1404f2ef0_0 *a1, uint32_t a2)
{
    if (a1->f0xa0_32 == a2) {
        a1->f0xa0_32 = 0;
    }
    return;
}

void sub_1404f2f10(void *a1)
{
    *(uint32_u *)a1 = 0xe38592bf;
    return;
}

void sub_1404f2f20(void *a1)
{
    *(uint32_u *)a1 = 0xe9578f76;
    return;
}

void sub_1404f2f30(void *a1)
{
    *(uint32_u *)a1 = 0x2b57d45f;
    return;
}

int8_t sub_1404f2f40(uint32_t a1, float a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1404f2f70)(a1,   &v1);
    return as_f32((uint32_t)v1) > a2;
}

void sub_1404f2f70(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1451585e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145158630(v1, 12, 0); return;
}

int32_t sub_1404f2fa0(uint32_t a1, void *a2)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = (void *)&g_14671a1d0;
    } else {
        v2 = *(ptr_u *)(g_1462eb460 + ((uint64_t)v1 << 3));
    }
    v3 = *(uint32_u *)v2;
    *(uint32_u *)a2 = v3;
    return v3;
}

int8_t sub_1404f2fd0(uint32_t a1, float a2)
{
    uint8_t v1;
    uint128_t v2;

    if ((uint8_t)sub_1452dd220("cero") != 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1404f3010)(a1,   &v2);
        v1 = as_f32((uint32_t)v2) > a2;
    }
    return v1;
}

void sub_1404f3010(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1451585e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145158630(v1, 13, 0); return;
}

int8_t sub_1404f3040(struct s_1404f3040_0 *a1, void *a2)
{
    uint64_t v1, v7, v8;
    uint8_t v2;
    bool v3;
    int8_t v4, v9, v10, v12;
    struct s_1404f3040_0 *v5, *v6;
    uint32_t v11;

    v1 = strlen(a2);
    v2 = a1->f0xf_8;
    v3 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x8_16) != (uint32_t)v1) {
        v4 = 0;
    } else {
        v5 = (struct s_1404f3040_0 *)a1->f0x0_64;
        v6 = (struct s_1404f3040_0 *)(v3 ? (uint64_t)a1 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb));
        if ((uint32_t)v1 == 0) {
            v4 = 1;
        } else {
            v7 = (uint64_t)(uint32_t)v1 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint8_t *)((void *)v6 + v8);
                v10 = *(uint8_t *)(a2 + v8);
                v11 = (uint8_t)(v10 - 65) > 25 ? (uint32_t)v10 : (uint32_t)(v10 | 0x20);
                v12 = (uint8_t)(v9 - 65) > 25 ? (uint32_t)v9 : (uint32_t)(v9 | 0x20);
                v4 = v12 == (uint8_t)v11;
                if (v12 != (uint8_t)v11) {
                    return v4;
                }
                if (v7 != v8) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return v4;
}

int32_t sub_1404f30f0(struct s_1404f30f0_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v3;

    if (a1 == NULL) {
        v1 = (void *)&g_14671a1d0;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_141fa9630(a1->f0x20_64, v2) == 0) {
            v1 = (void *)&g_14671a1d0;
        } else {
            v1 = (uint8_t)sub_1404f2f40(v2, 0.25f) != 0 ? (void *)&g_1492de85c : (void *)&g_14671a1d0;
        }
    }
    v3 = *(uint32_u *)v1;
    *(uint32_u *)a2 = v3;
    return v3;
}

int32_t sub_1404f3150(struct s_1404f3150_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3;

    if (!(a1 == NULL)) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_141fa9630(a1->f0x20_64, v2) == 0) {
            v1 = (void *)&g_14671a1d0;
        } else {
            v1 = (uint8_t)sub_1404f2fd0(v2, 0.25f) != 0 ? (void *)&g_1492de860 : (void *)&g_14671a1d0;
        }
    } else {
        v1 = (void *)&g_14671a1d0;
    }
    v3 = *(uint32_u *)v1;
    *(uint32_u *)a2 = v3;
    return v3;
}

void sub_1404f31b0(struct s_1404f31b0_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5;
    struct s_1404f31b0_32 *v3;
    void *v6;
    struct s_1404f31b0_33 *v7;
    uint8_t v8;
    uint128_t v9, v10;
    float v11;
    bool v12;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1404f31b0_33 *)sub_14075f730(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    v8 = 1;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v9 = a2;
    } else if ((v7->f0xbd8_8 & 1) == 0) {
        v9 = a2;
    } else {
        v9 = 0;
        v8 = 0;
    }
    v10 = sub_140b89800(v2, v1);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v9);
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v10, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v11))), 0)) {
        v9 = insert128(v9, as_u32(f32_fma(v11, as_f32((uint32_t)as_u128(exp2f(a3 * -16.0f))), as_f32((uint32_t)v9))), 0, 32);
    }
    sub_140b89910(a1, a1->f0x4_32, v9);
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        v12 = a4 == 0;
    } else {
        v12 = (v8 & a4) == 0;
    }
    if (!v12) {
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
            sub_14098c9b0(a1); return;
        }
    }
    return;
}

float sub_1404f3360(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 3), 1)) {
        return *(float_u *)&g_1492de86c;
    }
    if (a1 != 4) {
        if (a1 == 2) {
            return *(float_u *)&g_1492de868;
        }
        if (a1 == 1) {
            return *(float_u *)&g_1492de864;
        }
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1492de870;
    }
    return as_f32(v1);
}

void sub_1404f33a0(struct s_1404f33a0_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 500) {
            return;
        }
    }
    sub_142789830(&local_14, a1->f0x8_32);
    v2 = local_14;
    if (v2 != 0) {
        if ((uint8_t)sub_140313300(v2) == 0) {
            sub_140b2cb00(v2, 15, 0, 1.0f, 0);
            a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}
