#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140769670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe170.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141437170.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fb4ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1480.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8500.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/camera/camera_143e571f0.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"
#include "americas/src/sub_story/game/audio/audio_1451acd00.h"
#include "americas/src/sub_story/game/audio/audio_1451acd20.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/task/ai_145321620.h"
#include "americas/src/sub_story/game/task/ai_145321650.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/task/ai_145361d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455aee00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/peds/peds_1458c3940.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd65d0.h"

int8_t sub_1405dcc20(void)
{
    sub_1405dcc40(1);
    return 1;
}

void sub_1405dcc40(uint8_t a1)
{
    uint64_t v1, v5, v7, v8, v9, v10, v11;
    uint32_t v2, v3, v4, v6;
    uint128_t v12;
    uint8_t local_1698[5744];

    __chkstk();
    v1 = (uint64_t)local_1698 & 0xffffffffffffffe0;
    *(uint8_t *)&g_14ab4bb00 = a1;
    if (a1 != 0) {
        sub_1405dce10();
        sub_1405dd130(__noarg, __noarg, __noarg);
    }
    v3 = *(uint32_u *)&g_14ab5cdd4;
    v2 = *(uint32_u *)&g_14ab5cdd8;
    v4 = *(uint32_u *)&g_14ab5cdd0;
    sub_144ec8b40();
    if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 0) {
        v5 = v1 + 80;
        sub_144f2b0e0(v5);
        sub_1405dce20(v5, v4, v3, v2);
    }
    sub_1405dd900();
    v6 = *(uint32_u *)&g_14ab46198;
    v8 = v1 + 96;
    v7 = *(uint64_u *)&g_14ab45eb8;
    v9 = (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + v7;
    v10 = (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + v7;
    *(uint32_u *)(v1 + 48) = v6;
    *(uint64_u *)(v1 + 32) = v9;
    *(uint64_u *)(v1 + 40) = v10;
    sub_1405ddda0(v8, v4, v3, v2, v9, v10, v6);
    memcpy(&g_14ab48d40, v8, 5632);
    if (__builtin_expect(!!(*(int32_u *)&g_149aa5468 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149aa5468);
        if (*(uint32_u *)&g_149aa5468 == -1) {
            sub_1451acd00(&g_149aa5458);
            sub_1455db934(&g_149aa5468);
        }
    }
    sub_1405dce70(v8, *(uint32_u *)&g_14ab5cdc4, *(uint32_u *)&g_14ab5cdc8, *(uint32_u *)&g_14ab5cdcc);
    v11 = sub_1405dce40(&g_149aa5458, v8);
    v12 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    *(double_u *)&g_14ab4a3b8 = (double)((f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v12) + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))) * 0.041666668f) + (double)(int32_t)v11;
    return;
}

void sub_1405dce10(void)
{
    sub_1405dceb0(); return;
}

void sub_1405dce20(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1405dd060(&local_18, a2, a3, a4);
    return;
}

int32_t sub_1405dce40(struct s_145351df0_0 *a1, struct s_145351df0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145351df0(a1, 1970);
    v2 = (uint32_t)sub_145351df0(a2, 1970) - (uint32_t)v1;
    return v2;
}

struct s_1451acd40_0 *sub_1405dce70(struct s_1451acd40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_1451acd20(a1);
    sub_1451acd40(a1, a2, a3, a4);
    return a1;
}

void sub_1405dceb0(void)
{
    if (*(uint8_t *)&g_147b95758 != 1) {
        return;
    }
    if ((uint8_t)sub_1405dcf20(0x88b172f9) == 0) {
        if ((uint8_t)sub_1405dcf20(0x7ac5c36b) == 0) {
            if ((uint8_t)sub_1405dcf20(0x9797e7b6) == 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_141437170() == 0) {
        sub_1428f8500(0x88b172f9, 0);
        sub_1428f8500(0x7ac5c36b, 0);
        sub_1428f8500(0x9797e7b6, 0); return;
    }
    return;
}

int8_t sub_1405dcf20(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13;
    uint64_t v5, v6, v18, v19, v21;
    void *v7, *v10, *v15, *v17;
    uint8_t v9, v12;
    bool v14;
    uint16_t v16;
    struct s_1405dcf20_32 *v20;

    v1 = *(uint32_u *)&g_14ab76138;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14ab76140;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + v6 * 24);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 24);
        do {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
            v7 = (void *)(v5 + v6 * 24);
            v11 = *(uint32_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
        } while ((v12 & (v11 != a1)) != 0);
    }
    if (v9 == 0) {
        return 0;
    }
    v13 = (uint32_t)(((uint64_t)v7 - v5) >> 3) * 0xaaaaaaab;
    for (;;) {
        v14 = v1 == v13;
        if (v14) break;
        v15 = (void *)(v5 + (uint64_t)v13 * 24);
        if (*(uint32_u *)v15 == 0) goto continue_1405dcff0;
        if (v14) break;
        v16 = *(uint16_u *)(v15 + 16);
        if (v16 == 0) break;
        v17 = *(ptr_u *)(v15 + 8);
        v18 = (uint32_t)v16 << 3;
        v19 = 0;
        for (;;) {
            v20 = (struct s_1405dcf20_32 *)sub_145180bd0(*(uint64_u *)(v17 + v19));
            if (v20 == NULL) goto continue_b16;
            if ((uint8_t)sub_1450903f0(v20->f0x14_32) == 0) goto continue_b16;
            v21 = sub_1405dd210(v20);
            if ((uint8_t)v21 == 0) {
                return 1;
            }
        continue_b16:
            v19 = v19 + 8;
            if (v18 == v19) {
                return 0;
            }
        }
    continue_1405dcff0:
        v13 = v13 + 1;
    }
    return 0;
}

void sub_1405dd060(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1405dd060_32 *v1;
    int64_t v2;
    void *v3;
    float v4;
    uint64_t v5;
    uint128_t local_68;

    *(uint64_u *)g_14ab46900 = 0;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab47d90 <= 0), 1)) {
        return;
    }
    v1 = (struct s_1405dd060_32 *)&g_14ab46990;
    v2 = 0;
    for (;;) {
        v3 = (void *)v1->f0x0_64;
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
        local_68 = *(uint128_t *)a1;
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 2))(v1, &local_68, a2, a3, (uint32_t)a4));
        if (v4 > 0.0f) {
            v5 = ((int64_t)(int32_t)v1->f0x8_32 << 2) + (uint64_t)g_14ab46900;
            *(float_u *)v5 = f32_max_x86(v4, *(float_u *)v5);
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 160;
        if (v2 >= *(int32_u *)&g_14ab47d90) break;
        a4 = (uint32_t)a4;
    }
    return;
}

void sub_1405dd130(uint64_t a1, uint64_t a2, int64_t a3)
{
    uint64_t v1, v4;
    struct s_1405dd130_32 *v2, *v3;

    sub_1405dda60(__noarg, __noarg, a3);
    *(uint8_t *)&g_14ab765b0 = 0;
    v1 = sub_145180c30();
    v2 = *(ptr_u *)&g_14ab76268;
    if (__builtin_expect(!!((((void *)v2 == &g_14ab76270) | ((int32_t)v1 < 1)) != 0), 0)) {
        sub_1405dd610(); return;
    }
    do {
        v3 = (struct s_1405dd130_32 *)v2->f0x108_64;
        sub_1405dd660(v2);
        if (v2->f0xc_8 == 1) {
            v4 = sub_1405dd340(v2);
            if ((uint32_t)v4 >= *(uint32_u *)(*(uint64_u *)v2->f0x0_64 + 308)) {
                sub_1411caa90(2, v2);
                v2->f0xc_8 = 0;
            }
        }
        if ((uint8_t)sub_1405dd210(v2) != 0) {
            sub_1405ddcf0(v2);
            sub_1405ddd20(v2);
            sub_1411caa90(1, v2);
        } else {
            *(uint8_t *)&g_14ab765b0 = *(uint8_t *)&g_14ab765b0 | *(uint8_t *)(*(uint64_u *)v2->f0x0_64 + 322);
        }
        v2 = v3;
    } while ((void *)v2 != &g_14ab76270);
    sub_1405dd610(); return;
}

int32_t sub_1405dd210(struct s_1405dd220_0 *a1)
{
    return sub_1405dd220(a1);
}

int32_t sub_1405dd220(struct s_1405dd220_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4;
    int64_t v2, v3, v6, v7;
    struct s_1405dd220_32 *v5;

    v1 = a1->f0x1c_32;
    v2 = sub_1405dd2c0(a1);
    v3 = sub_1405dd2f0(a1);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    v5 = *(ptr_u *)a1->f0x0_64;
    if (v5->f0x11c_32 == 0) {
        return v4;
    }
    v6 = 0;
    v7 = 0;
    do {
        if ((uint8_t)sub_1405dd380(v5, (uint32_t)v6) == 0) goto continue_b6;
        if ((uint8_t)sub_1405dd410(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 288) + v7, (uint32_t)v2, v1 != 0, (uint32_t)v3) == 0) {
            return 0;
        }
    continue_b6:
        v6 = v6 + 1;
        v5 = *(ptr_u *)a1->f0x0_64;
        v7 = v7 + 128;
    } while (v6 < v5->f0x11c_32);
    return v4;
}

int32_t sub_1405dd2c0(struct s_1405dd2c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1405dd340(a1);
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        v2 = sub_1428dffa0(a1->f0x0_64);
        v1 = (uint32_t)v2 * (uint32_t)v1 / a1->f0x10_32;
    }
    return v1;
}

int32_t sub_1405dd2f0(struct s_1405dd2f0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1405dd320(a1);
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        v2 = sub_1428dffa0(a1->f0x0_64);
        v1 = (uint32_t)v2 * (uint32_t)v1 / a1->f0x10_32;
    }
    return v1;
}

int32_t sub_1405dd320(struct s_1405dd320_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0xe0_8 == 1), 0)) {
        return a1->f0xe8_32;
    }
    v1 = a1->f0x1c_32;
    return v1 == 0 ? v1 : a1->f0x18_32 - v1;
}

int32_t sub_1405dd340(struct s_1405dd340_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0xe0_8 == 1), 0)) {
        v1 = a1->f0xe4_32;
    } else {
        v2 = a1->f0x14_32;
        v3 = sub_1450903f0(v2);
        v1 = (uint8_t)v3 != 0 ? a1->f0x18_32 - v2 : 0;
    }
    return v1;
}

int8_t sub_1405dd380(struct s_1405dd380_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v4;
    int8_t v3;

    v1 = (void *)a1->f0x120_64;
    ((void (*)(FD_ANYARGS))sub_1405dd3c0)(a1, a2,   &v2);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = sub_145321620(v1 + ((uint64_t)(uint32_t)a2 << 7));
        v3 = (uint32_t)v4 != 0;
    }
    return v3;
}

void sub_1405dd3c0(struct s_1405dd3c0_0 *a1, uint32_t a2)
{
    uint64_t r10;
    uint64_t r11;
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x120_64;
    v2 = v1 + ((uint64_t)a2 << 7);
    v3 = *(int32_u *)(v2 + 108);
    __indirect_jump(*(uint64_u *)(g_1462ffe40 + (v3 << 3)),   v1,   a1,   *(uint32_u *)(v2 + 104),   v3,   g_1462ffe40,   r10,   r11);
}

int8_t sub_1405dd3f0(struct s_1405dd3f0_0 *a1, uint32_t a2)
{
    return sub_140006170(*(uint32_u *)(a1->f0x50_64 + ((uint64_t)a2 << 7)));
}

int8_t sub_1405dd410(struct s_1405dd410_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = 1;
    if (((a1->f0x0_8 ^ 1) | a3) != 1) {
        return v1;
    }
    if ((a1->f0x2_8 & a3) != 1 || a2 - a4 + a1->f0x10_32 >= a2) {
        v2 = sub_1405dd490(a1, a2, a3, a4);
        v3 = sub_145321620(a1);
        v1 = (uint32_t)v2 >= (uint32_t)v3;
    }
    return v1;
}

int8_t sub_1405dd470(struct s_1405dd470_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 88;
    return sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x100_64 + v1));
}

int32_t sub_1405dd490(struct s_1405dd490_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6, v7, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint128_t v10, v11;

    v1 = a4;
    if (__builtin_expect(!!(a1->f0x0_8 != 0), 0)) {
        return v1;
    }
    v2 = sub_145321620(a1);
    v3 = a3;
    for (;;) {
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            v4 = a2 - v1;
            v5 = sub_1405dd490(a1, v4, 0, 0);
            if (__builtin_expect(!!(a1->f0x2_8 != 0), 0)) {
                return v5;
            }
            v6 = a1->f0x4_32;
            if (__builtin_expect(!!((uint32_t)v5 < v6), 1)) {
                if (__builtin_expect(!!(a1->f0x20_32 != 2), 0)) {
                    return v1 + (uint32_t)v2;
                }
            } else {
                v7 = v6 + a1->f0x8_32;
                v8 = v7 - (uint32_t)v5;
                if (__builtin_expect(!!(v7 <= (uint32_t)v5), 1)) {
                    if ((uint32_t)v5 >= (uint32_t)sub_145321650(a1->f0xc_32, a1->f0x14_32) + v7) {
                        return (uint32_t)v5 >= (uint32_t)v2 ? a2 : v1 + (uint32_t)v5;
                    }
                } else {
                    v9 = a1->f0x20_32;
                    if (v9 == 0) goto continue_1405dd547;
                    if (v9 == 1) {
                        v10 = sub_140495cf0(a1, v4, 0, 0);
                        ((void (*)(FD_ANYARGS))sub_1425e1480)(*(uint64_u *)&g_149aae578, a1->f0x1c_32, v10,   &v11);
                        v12 = (uint32_t)v2 + v1 - (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v11) * (float)(int64_t)(uint64_t)a1->f0x10_32);
                        break;
                    }
                    if (v9 != 2) {
                        __trap("bp");
                    }
                }
            }
            v12 = (uint32_t)v2 + v1 - a1->f0x10_32;
            return v12;
        }
        v13 = a1->f0x14_32;
        if (__builtin_expect(!!(v13 == 2), 1)) {
            v14 = a1->f0x8_32 + a1->f0x4_32;
            v15 = a2 - v14;
            if (a2 < v14) {
                return a2;
            }
            v1 = v15 % (uint32_t)sub_145321650(a1->f0xc_32, 2) + v14;
            return v1;
        }
        if (v13 == 0) {
            return a2;
        }
        if (v13 == 1) {
            return a2 % (uint32_t)v2;
        }
        __trap("bp");
    continue_1405dd547:
        v16 = v1 < v8 ? 0 : v1 - v8;
        v3 = v1 >= v8;
        v2 = sub_145321620(a1);
        if (a1->f0x0_8 != 0) {
            return v16;
        }
        v1 = v16;
    }
    return v12;
}

void sub_1405dd610(void)
{
    struct s_1405dd610_32 *v1, *v3;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab766d0;
    if (__builtin_expect(!!((void *)v1 == &g_14ab766d8), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    for (;;) {
        v3 = (struct s_1405dd610_32 *)v1->f0x20_64;
        if (v1->f0x14_8 != 0) {
            sub_14290fb80(v1);
        } else if (v2 - v1->f0x10_32 >= 0x4e21) {
            sub_14290fb80(v1);
        }
        if ((void *)v3 == &g_14ab766d8) break;
        v1 = v3;
    }
    return;
}

void sub_1405dd660(struct s_1405dd660_0 *a1)
{
    uint32_t v1, v4, v16, v17;
    struct s_1405dd660_32 *v2;
    struct s_1405dd660_33 *v3;
    void *v5, *v6, *v7, *v10, *v11, *v15, *v20;
    uint64_t v8, v9, v13, v14, v18, v19;
    uint8_t v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    if ((uint8_t)sub_1450903f0(v1) == 0) {
        return;
    }
    v2 = (struct s_1405dd660_32 *)a1->f0x0_64;
    v3 = (struct s_1405dd660_33 *)v2->f0x0_64;
    a1->f0x18_32 = (uint32_t)sub_1405dd7b0(((uint64_t)v1 & 0xffffffffffffff00) | v3->f0x128_8);
    v4 = v2->f0x1c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = (void *)v2->f0x20_64;
        v5 = (void *)v3->f0x60_64;
        v7 = *(ptr_u *)&g_14ab6cc68;
        v8 = (uint64_t)v4 << 3;
        local_50 = (uint64_t)v5;
        local_48 = (uint64_t)v7;
        v9 = 0;
        for (;;) {
            v10 = v6 + v9;
            v11 = v10 + 4;
            v12 = *(uint8_t *)v11;
            v13 = (uint64_t)*(uint32_u *)v10 * 108;
            v14 = sub_1405dd340(a1);
            v15 = v5 + v13;
            v16 = *(uint32_u *)v15;
            if (v12 != 1) {
                if ((uint32_t)v14 >= v16) {
                    v17 = (uint32_t)sub_14290f860(*(uint32_u *)(v15 + 4));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        *(uint32_u *)v7 = v17;
                    }
                    *(uint8_t *)v11 = 1;
                }
            } else if ((uint32_t)v14 >= v16) {
                *(uint8_t *)(v10 + 5) = 1;
            } else {
                *(uint16_u *)v11 = 0;
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    if (v3->f0x11c_32 == 0) {
        sub_1405dd7f0(v3->f0x0_32, a1->f0x20_32); return;
    }
    v18 = 0;
    v19 = 0;
    do {
        v20 = (void *)a1->f0xc0_64;
        if (v20 == NULL || *(uint8_t *)(v20 + v18) == 0) {
            sub_1405dd820(v2->f0x10_64 + v19, a1);
            v2 = (struct s_1405dd660_32 *)a1->f0x0_64;
            v3 = (struct s_1405dd660_33 *)v2->f0x0_64;
        }
        v18 = v18 + 1;
        v19 = v19 + 16;
    } while (v18 < v3->f0x11c_32);
    sub_1405dd7f0(v3->f0x0_32, a1->f0x20_32); return;
}

int32_t sub_1405dd7b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140005970(a1);
    return sub_1405dd7d0((uint8_t)v1);
}

int32_t sub_1405dd7d0(uint8_t a1)
{
    return *(uint32_u *)(a1 != 0 ? (uint64_t)&g_14a943768 : (uint64_t)&g_14ab73138);
}

void sub_1405dd7f0(int32_t a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_14246d290((uint32_t)a1);
    sub_14246d590((uint32_t)v1, a2); return;
}

void sub_1405dd820(struct s_1405dd820_0 *a1, struct s_1405dd820_1 *a2)
{
    uint64_t v1, v6, v7, v10, v11;
    void *v2, *v5, *v9, *v12;
    struct s_1405dd820_32 *v3;
    uint32_t v4, v8, v13;
    uint8_t local_38[16];

    v1 = sub_1405dd340(a2);
    v2 = (void *)a2->f0x0_64;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x11c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)v3->f0x120_64;
        v6 = (uint64_t)v4 << 7;
        v7 = 0;
        do {
            if (*(uint32_u *)(v5 + v7 + 20) == 1) {
                v1 = (uint32_t)v1 % (uint32_t)sub_1428dffa0(v2);
                break;
            }
            v7 = v7 + 128;
        } while (v6 != v7);
    }
    v8 = a1->f0x4_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    v9 = (void *)a1->f0x8_64;
    v10 = (uint64_t)v8 << 5;
    v11 = 0;
    for (;;) {
        v12 = v9 + v11;
        v13 = *(uint32_u *)(v12 + 4);
        if (v13 != 0) {
            sub_14290f340(local_38, v13, *(uint64_u *)(v12 + 8), (uint32_t)v1);
            if (*(uint8_t *)(v12 + 24) == 0) {
                *(uint32_u *)*(uint64_u *)(v12 + 16) = *(uint32_u *)local_38;
            } else {
                *(uint128_t *)*(uint64_u *)(v12 + 16) = *(uint128_t *)local_38;
            }
        }
        v11 = v11 + 32;
        if (v10 == v11) break;
        v1 = (uint32_t)v1;
    }
    return;
}

void sub_1405dd900(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    sub_144f2b0e0(local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0x142480000;
    *(uint8_t *)&local_218[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7755c;
    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[48] = 8192;
    *(uint32_u *)&local_218[60] = 2;
    local_310 = (uint64_t)&g_1466dea50;
    v3 = (uint64_t)local_2f9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_218[64] = v2;
    *(uint32_u *)&g_14ab4e6bc = v1;
    if (v3 != 0) {
        *(ptr_u *)v3 = (void *)&g_14ab468c0;
    }
    *(ptr_u *)&local_2f9[65] = (void *)sub_145361d00;
    *(ptr_u *)&local_2f9[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_291[65] = 0;
    *(uint64_u *)&local_291[81] = 0;
    sub_145024b40(local_238, &local_310);
    local_310 = (uint64_t)&g_1466dea50;
    v4 = *(uint64_u *)&local_291[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_2f9[81];
    if (v5 != 0) {
        ((fn_t)v5)(v3);
    }
    return;
}

void sub_1405dda60(uint64_t a1, uint64_t a2, int64_t a3)
{
    int32_t v1, v3, v18;
    int64_t v2, v4, v6, v7, v8, v13, v14;
    bool v5, v9, v15;
    struct s_1405dda60_32 *v10, *v16;
    uint16_t v11, v12;
    uint64_t v17;
    uint64_t local_38;

    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                a3 = v2 + -4294967296;
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)a3);
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    local_38 = v7;
    for (;;) {
        if (!(v7 > 4294967295)) {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, &local_38) != 0) {
                a3 = __clobbered_r8;
                break;
            }
            v7 = local_38;
            a3 = __clobbered_r8;
        } else {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_38 == (uint64_t)v7) break;
            local_38 = v7;
        }
    }
L_b12:
    v10 = *(ptr_u *)&g_14ab76148;
    v11 = *(uint16_u *)&g_14ab76150;
    v12 = *(uint16_u *)&g_14ab76152;
    *(uint64_u *)&g_14ab76148 = 0;
    *(uint32_u *)&g_14ab76150 = 0;
    v13 = *(uint64_u *)&g_14ab76158;
    local_38 = v13;
    for (;;) {
        if (v13 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, &local_38) != 0) {
                a3 = __clobbered_r8;
                break;
            }
            v13 = local_38;
            a3 = __clobbered_r8;
        } else {
            v14 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v13, (uint64_t)(v13 + 4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
            if (local_38 == (uint64_t)v13) break;
            local_38 = v13;
        }
    }
    if (v11 == 0) {
        if (__builtin_expect(!!(((v10 == NULL) | (v12 == 0)) == 0), 0)) {
            sub_144d9c130(v10); return;
        }
        return;
    }
    v16 = v10;
    v17 = (uint64_t)((uint32_t)v11 << 4) * 5;
    do {
        v18 = v16->f0x40_32 - 1;
        if (v18 > 19) goto continue_b40;
        switch ((uint64_t)v18) {
        case 0:
            sub_1458c3940(v16->f0x0_32, v16->f0x44_32);
            a3 = __clobbered_r8;
            break;
        case 1:
            sub_1411ca9e0(v16);
            a3 = __clobbered_r8;
            break;
        case 2:
            sub_14290ffe0(v16->f0x0_32, v16->f0x4_32);
            a3 = __clobbered_r8;
            break;
        case 3:
            sub_141fb4ea0(v16->f0x0_32);
            a3 = __clobbered_r8;
            break;
        case 4:
            sub_142910030(v16->f0x0_32, v16->f0x44_32);
            a3 = __clobbered_r8;
            break;
        case 5:
            sub_14157edc0(v16, __noarg, a3);
            a3 = __clobbered_r8;
            break;
        case 6:
            sub_145cd65d0(v16);
            a3 = __clobbered_r8;
            break;
        case 7:
            sub_142910060(v16->f0x0_32);
            a3 = __clobbered_r8;
            break;
        case 8:
            sub_1429101c0(v16);
            a3 = __clobbered_r8;
            break;
        case 9:
            sub_1402b55f0(v16->f0x0_32, v16->f0x4_32);
            a3 = __clobbered_r8;
            break;
        case 10:
            sub_142910250(v16);
            a3 = __clobbered_r8;
            break;
        case 11:
            sub_1429102a0(v16);
            a3 = __clobbered_r8;
            break;
        case 12:
            sub_1429102f0(v16);
            a3 = __clobbered_r8;
            break;
        case 13:
            sub_140e45d00(v16);
            a3 = __clobbered_r8;
            break;
        case 14:
            sub_142910340(v16);
            a3 = __clobbered_r8;
            break;
        case 15:
            sub_1429103b0(v16);
            a3 = __clobbered_r8;
            break;
        case 16:
            sub_142910410(v16->f0x0_32, v16->f0x8_64);
            a3 = __clobbered_r8;
            break;
        case 17:
            sub_142910460(v16);
            a3 = __clobbered_r8;
            break;
        case 18:
            sub_1429104b0(v16->f0x0_32);
            a3 = __clobbered_r8;
            break;
        case 19:
            sub_1429104f0(v16);
            a3 = __clobbered_r8;
            break;
        default:
            __unreachable();
        }
    continue_b40:
        v16 = (void *)v16 + 80;
        v17 = v17 - 80;
    } while (v17 != 0);
    if (__builtin_expect(!!(((v10 == NULL) | (v12 == 0)) == 0), 0)) {
        sub_144d9c130(v10); return;
    }
    return;
}

void sub_1405ddcf0(struct s_1405ddcf0_0 *a1)
{
    if ((uint8_t)sub_1450903f0(a1->f0x14_32) != 0) {
        sub_1405de770(a1);
    }
    sub_1411cace0(a1); return;
}

void sub_1405ddd20(void *a1)
{
    struct s_1405ddd20_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((int32_t)sub_145180c30() < 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab76268;
    for (; (void *)v1 != &g_14ab76270; v1 = v1->f0x108_64) {
        if (v1 == a1) {
            sub_1405ddd70(v1); return;
        }
    }
    return;
}

void sub_1405ddd70(struct s_1405ddd70_0 *a1)
{
    sub_1411cae40(a1->f0x100_64, a1->f0x108_64);
    sub_1411cae50(&g_14ab76380, a1); return;
}

void sub_1405ddda0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v14, v18, v19, v20, v21, v22, v23, v24, v26, v29,
        v30, v31, v33, v34, v35, v39, v40, v46, v47, v51, v52, v79, v80, v81, v82, v86, v87, v88, v89,
        v90, v110;
    float v2, v16, v48, v112;
    struct s_1405ddda0_33 *v5;
    struct s_1405ddda0_34 *v6;
    struct s_1405ddda0_37 *v13;
    int32_t v15;
    uint32_t v17, v32, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v85, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107;
    void *v25, *v27, *v28, *v36, *v37, *v38, *v41, *v43, *v44, *v45, *v49, *v50, *v109, *v111;
    uint16_t v42, v108;
    struct s_1405ddda0_41 *v83;
    uint8_t v84;
    uint128_t v91;
    struct s_143e57bc0_0 *v113;
    uint8_t local_2cd8[11360];

    __chkstk();
    v1 = (uint64_t)local_2cd8 & 0xffffffffffffffe0;
    v2 = as_f32(a7);
    v3 = v1 + 72;
    *(uint64_u *)v3 = a1;
    v4 = v1 + 80;
    v5 = (struct s_1405ddda0_33 *)a6;
    v6 = (struct s_1405ddda0_34 *)a5;
    v7 = v1 + 68;
    v8 = v1 + 40;
    *(uint64_u *)v8 = v4;
    v9 = v1 + 84;
    v10 = v1 + 32;
    *(uint64_u *)v10 = v9;
    sub_140cfe170(a2, a3, a4, v7, v9, v4);
    v11 = sub_1455aee00(*(uint32_u *)(v6->f0x28_64 + 332));
    v12 = sub_1455aee00(*(uint32_u *)(v5->f0x28_64 + 332));
    if (__builtin_expect(!!((int32_t)((uint32_t)v12 | (uint32_t)v11) < 0), 0)) {
        *(uint64_u *)(v1 + 88) = 0;
    } else {
        v13 = (struct s_1405ddda0_37 *)sub_142598a00((uint32_t)v11);
        v14 = sub_142598a00((uint32_t)v12);
        v15 = *(uint32_u *)&g_14ab4bad4;
        if (v15 == -1) {
            v17 = *(uint32_u *)v4;
            v16 = *(float_u *)&g_14ab46904;
            v18 = *(int32_u *)v9;
            v19 = v16 == 1.0f;
            *(uint64_u *)(v1 + 88) = v19;
            if ((uint32_t)v11 != (uint32_t)v12) {
                v20 = *(int32_u *)v7;
                v21 = v19 * 0x8f00;
                v22 = v18 * 2816;
                v23 = v1 + 48;
                *(uint32_u *)v23 = v17;
                *(float_u *)v8 = v2;
                v24 = v20 * 2816;
                v25 = (void *)(v14 + v21);
                v26 = v21 + (uint64_t)v13;
                v27 = v25 + v22 + 32;
                *(ptr_u *)v10 = v27;
                sub_142597c70(*(uint64_u *)v3, v24 + v26 + 32, v25 + v24 + 32, v22 + v26 + 32, v27, v2, v17);
                if (v16 == 1.0f) goto L_b16;
                if (!(*(float_u *)&g_14ab46904 > 0.0f)) goto L_b16;
                v28 = (void *)(v14 + v22 + 0x8f20);
                *(uint32_u *)v23 = v17;
                *(float_u *)v8 = v2;
                *(ptr_u *)v10 = v28;
                sub_142597c70(v1 + 96, (void *)v13 + v24 + 0x8f20, v14 + v24 + 0x8f20, (void *)v13 + v22 + 0x8f20, v28, v2, v17);
            } else {
                v30 = (int64_t)*(int32_u *)v7 * 2816;
                v29 = v18 * 2816;
                v31 = v19 * 0x8f00 + (uint64_t)v13;
                sub_140769670(*(uint64_u *)v3, v30 + v31 + 32, v29 + v31 + 32, v17);
                if (v16 == 1.0f) goto L_b16;
                if (!(*(float_u *)&g_14ab46904 > 0.0f)) goto L_b16;
                sub_140769670(v1 + 96, (void *)v13 + v30 + 0x8f20, (void *)v13 + v29 + 0x8f20, v17);
            }
            sub_142597c60(*(uint64_u *)v3, v1 + 96, *(uint32_u *)&g_14ab46904);
            *(uint64_u *)(v1 + 88) = 0;
        } else {
            v32 = *(uint32_u *)v4;
            v33 = *(int32_u *)v9;
            v34 = (int64_t)v15 * 36608;
            if ((uint32_t)v11 != (uint32_t)v12) {
                v35 = v33 * 2816;
                v36 = (void *)(v14 + v34);
                *(uint32_u *)(v1 + 48) = v32;
                *(float_u *)v8 = v2;
                v38 = v36 + v35 + 32;
                v37 = (void *)v13 + v34;
                v39 = *(int32_u *)v7;
                *(ptr_u *)v10 = v38;
                v40 = v39 * 2816;
                sub_142597c70(*(uint64_u *)v3, v37 + v40 + 32, v36 + v40 + 32, v37 + v35 + 32, v38, v2, v32);
                *(uint64_u *)(v1 + 88) = 0;
            } else {
                v41 = (void *)v13 + v34;
                sub_140769670(*(uint64_u *)v3, v41 + (int64_t)*(int32_u *)v7 * 2816 + 32, v41 + v33 * 2816 + 32, v32);
                *(uint64_u *)(v1 + 88) = 0;
            }
        }
    L_b16:
        v42 = v13->f0x8_16;
        if ((uint32_t)v11 != (uint32_t)v12) {
            if (v42 != 0) {
                v43 = (void *)v13->f0x0_64;
                v44 = *(ptr_u *)v14;
                v45 = *(ptr_u *)&g_14ab46958;
                v46 = 0;
                do {
                    v47 = v46 << 2;
                    v48 = *(float_u *)(v43 + v47);
                    *(float_u *)(v45 + v47) = f32_fma(v2, *(float_u *)(v44 + v47) - v48, v48);
                    v46 = v46 + 1;
                } while (v42 != v46);
            }
        } else if (v42 != 0) {
            v49 = (void *)v13->f0x0_64;
            v50 = *(ptr_u *)&g_14ab46958;
            v51 = 0;
            do {
                v52 = v51 << 2;
                *(uint32_u *)(v50 + v52) = *(uint32_u *)(v49 + v52);
                v51 = v51 + 1;
            } while (v42 != v51);
        }
        v6 = (struct s_1405ddda0_34 *)a5;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149aa57e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149aa57e0);
        if (*(uint32_u *)&g_149aa57e0 == -1) {
            sub_140495340(&g_149aa54e0);
            sub_140495340(&g_149aa5540);
            sub_140495340(&g_149aa55a0);
            sub_140495340(&g_149aa5600);
            sub_140495340(&g_149aa5660);
            sub_140495340(&g_149aa56c0);
            sub_140495340(&g_149aa5720);
            sub_140495340(&g_149aa5780);
            atexit(sub_144342800);
            sub_1455db934(&g_149aa57e0);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149aa5ae8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149aa5ae8);
        if (*(uint32_u *)&g_149aa5ae8 == -1) {
            sub_140495340(&g_149aa57e8);
            sub_140495340(&g_149aa5848);
            sub_140495340(&g_149aa58a8);
            sub_140495340(&g_149aa5908);
            sub_140495340(&g_149aa5968);
            sub_140495340(&g_149aa59c8);
            sub_140495340(&g_149aa5a28);
            sub_140495340(&g_149aa5a88);
            atexit(sub_144342870);
            sub_1455db934(&g_149aa5ae8);
        }
    }
    v53 = *(uint32_u *)&g_14ab4bac0 * 1000;
    *(uint32_u *)&g_149aa5518 = 0x7052a8f6;
    *(uint32_u *)&g_149aa55d8 = 0xa853ca48;
    *(uint32_u *)&g_149aa5578 = 0x5aa5e0b8;
    *(uint32_u *)&g_149aa5638 = 0xd0e82353;
    *(uint32_u *)&g_149aa5698 = 0x9d42352d;
    *(uint32_u *)&g_149aa56f8 = 0xc4148968;
    *(uint32_u *)&g_149aa5758 = 0x62288d8a;
    *(uint32_u *)&g_149aa5820 = 0x7f73fa80;
    *(uint32_u *)&g_149aa58e0 = 0x9aa3ef3c;
    *(uint32_u *)&g_149aa5880 = 0x24da4805;
    *(uint32_u *)&g_149aa5940 = 0x508ca65b;
    *(uint32_u *)&g_149aa59a0 = 0x32282a23;
    *(uint32_u *)&g_149aa5a00 = 0x13c9c220;
    *(uint32_u *)&g_149aa5a60 = 0xb2029422;
    *(uint32_u *)&g_149aa57b8 = 0xdec90ea8;
    *(uint32_u *)&g_149aa5ac0 = 0x6f86b195;
    v54 = v6->f0x4_32;
    v55 = v5->f0x4_32;
    v56 = v53 + 250;
    *(uint32_u *)v10 = v56;
    sub_1443428e0(&g_149aa54e0, v54, v55, v2, v56);
    v57 = v6->f0x8_32;
    v58 = v5->f0x8_32;
    v59 = *(uint32_u *)&g_14ab4bac0 * 1000 + 251;
    *(uint32_u *)v10 = v59;
    sub_1443428e0(&g_149aa5540, v57, v58, v2, v59);
    v60 = v6->f0xc_32;
    v61 = v5->f0xc_32;
    v62 = *(uint32_u *)&g_14ab4bac0 * 1000 + 252;
    *(uint32_u *)v10 = v62;
    sub_1443428e0(&g_149aa55a0, v60, v61, v2, v62);
    v63 = v6->f0x10_32;
    v64 = v5->f0x10_32;
    v65 = *(uint32_u *)&g_14ab4bac0 * 1000 + 253;
    *(uint32_u *)v10 = v65;
    sub_1443428e0(&g_149aa5600, v63, v64, v2, v65);
    v66 = v6->f0x14_32;
    v67 = v5->f0x14_32;
    v68 = *(uint32_u *)&g_14ab4bac0 * 1000 + 254;
    *(uint32_u *)v10 = v68;
    sub_1443428e0(&g_149aa5660, v66, v67, v2, v68);
    v69 = v6->f0x18_32;
    v70 = v5->f0x18_32;
    v71 = *(uint32_u *)&g_14ab4bac0 * 1000 + 255;
    *(uint32_u *)v10 = v71;
    sub_1443428e0(&g_149aa56c0, v69, v70, v2, v71);
    v72 = v6->f0x1c_32;
    v73 = v5->f0x1c_32;
    v74 = *(uint32_u *)&g_14ab4bac0 * 1000 + 256;
    *(uint32_u *)v10 = v74;
    sub_1443428e0(&g_149aa5720, v72, v73, v2, v74);
    v75 = v6->f0x20_32;
    v76 = v5->f0x20_32;
    v77 = *(uint32_u *)&g_14ab4bac0 * 1000 + 257;
    *(uint32_u *)v10 = v77;
    sub_1443428e0(&g_149aa5780, v75, v76, v2, v77);
    v78 = *(uint32_u *)&g_14ab461b0;
    if (v78 == -1) {
        v79 = __clobbered_rdx;
        v80 = __clobbered_r8;
    } else {
        v81 = *(uint64_u *)&g_14ab45eb8 + (uint64_t)v78 * 56;
        v82 = sub_1455aee00(*(uint32_u *)(*(uint64_u *)(v81 + 40) + 332));
        v83 = (struct s_1405ddda0_41 *)sub_142598a00((uint32_t)v82);
        v84 = *(uint8_t *)(v1 + 88);
        v85 = *(uint32_u *)v4;
        v86 = (int64_t)*(int32_u *)v9 * 2816;
        v87 = (int64_t)*(int32_u *)v7 * 2816;
        v88 = (uint64_t)v84 * 0x8f00 + (uint64_t)v83;
        v89 = v1 + 96;
        sub_140769670(v89, v87 + v88 + 32, v86 + v88 + 32, v85);
        if ((v84 | !(*(float_u *)&g_14ab46904 > 0.0f)) != 1) {
            v90 = v1 + 5728;
            sub_140769670(v90, (void *)v83 + v87 + 0x8f20, (void *)v83 + v86 + 0x8f20, v85);
            sub_142597c60(v89, v90, *(uint32_u *)&g_14ab46904);
        }
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v91 = *(uint32_u *)&g_14ab461bc;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v91 = *(uint32_u *)&g_14ab461bc;
        } else if (*(uint8_t *)&g_14abbe2e1 != 0) {
            v91 = *(uint32_u *)&g_14ab461bc;
        } else if ((uint8_t)sub_142371b40(*(uint8_t *)&g_14ab4bb00) == 0) {
            v91 = *(uint32_u *)&g_14ab461bc;
        } else {
            v91 = 0x3f800000;
        }
        v92 = *(uint32_u *)(v81 + 4);
        v93 = *(uint32_u *)&g_14ab4bac0 * 1000 + 750;
        *(uint32_u *)v10 = v93;
        sub_1443428e0(&g_149aa57e8, 0, v92, v91, v93);
        v94 = *(uint32_u *)(v81 + 8);
        v95 = *(uint32_u *)&g_14ab4bac0 * 1000 + 751;
        *(uint32_u *)v10 = v95;
        sub_1443428e0(&g_149aa5848, 0, v94, v91, v95);
        v96 = *(uint32_u *)(v81 + 12);
        v97 = *(uint32_u *)&g_14ab4bac0 * 1000 + 752;
        *(uint32_u *)v10 = v97;
        sub_1443428e0(&g_149aa58a8, 0, v96, v91, v97);
        v98 = *(uint32_u *)(v81 + 16);
        v99 = *(uint32_u *)&g_14ab4bac0 * 1000 + 753;
        *(uint32_u *)v10 = v99;
        sub_1443428e0(&g_149aa5908, 0, v98, v91, v99);
        v100 = *(uint32_u *)(v81 + 20);
        v101 = *(uint32_u *)&g_14ab4bac0 * 1000 + 754;
        *(uint32_u *)v10 = v101;
        sub_1443428e0(&g_149aa5968, 0, v100, v91, v101);
        v102 = *(uint32_u *)(v81 + 24);
        v103 = *(uint32_u *)&g_14ab4bac0 * 1000 + 755;
        *(uint32_u *)v10 = v103;
        sub_1443428e0(&g_149aa59c8, 0, v102, v91, v103);
        v104 = *(uint32_u *)(v81 + 28);
        v105 = *(uint32_u *)&g_14ab4bac0 * 1000 + 756;
        *(uint32_u *)v10 = v105;
        sub_1443428e0(&g_149aa5a28, 0, v104, v91, v105);
        v106 = *(uint32_u *)(v81 + 32);
        v107 = *(uint32_u *)&g_14ab4bac0 * 1000 + 757;
        *(uint32_u *)v10 = v107;
        sub_1443428e0(&g_149aa5a88, 0, v106, v91, v107);
        sub_142597c60(*(uint64_u *)v3, v89, v91);
        v108 = v83->f0x8_16;
        if (__builtin_expect(!!(v108 == 0), 1)) {
            v79 = __clobbered_rdx;
            v80 = __clobbered_r8;
        } else {
            v109 = (void *)v83->f0x0_64;
            v79 = *(uint64_u *)&g_14ab46958;
            v80 = 0;
            do {
                v110 = v80 << 2;
                v111 = (void *)(v79 + v110);
                v112 = *(float_u *)v111;
                *(float_u *)v111 = f32_fma(as_f32((uint32_t)v91), *(float_u *)(v109 + v110) - v112, v112);
                v80 = v80 + 1;
            } while (v108 != v80);
        }
    }
    v113 = *(ptr_u *)v3;
    sub_143e57bc0(v113);
    sub_144342b70(v113, v79, v80, __noarg);
    return;
}

int8_t sub_1405de750(struct s_1405de750_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 80;
    return sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x70_64 + v1));
}

void sub_1405de770(void *a1)
{
    struct s_1405de770_32 *v1;
    uint64_t v2, v3, v4;
    int32_t v5;

    sub_1405de880(*(uint32_u *)*(uint64_u *)*(uint64_u *)a1);
    v1 = *(ptr_u *)*(uint64_u *)a1;
    if (v1->f0x11c_32 != 0) {
        v2 = 104;
        v3 = 0;
        do {
            v4 = v1->f0x120_64 + v2;
            v5 = *(uint32_u *)(v4 + 4);
            if (__builtin_expect(!!(v5 != 3), 0)) {
                if (v5 != 12) goto continue_b5;
                if ((uint8_t)sub_1405dd380(v1, (uint32_t)v3) != 0) {
                    sub_14290ea60((uint64_t)*(uint32_u *)v4 * 96 + *(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 224));
                }
            } else if ((uint8_t)sub_1405dd380(v1, (uint32_t)v3) != 0) {
                sub_1405de840(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 80) + ((uint64_t)*(uint32_u *)v4 << 7)));
            }
        continue_b5:
            v3 = v3 + 1;
            v1 = *(ptr_u *)*(uint64_u *)a1;
            v2 = v2 + 128;
        } while (v3 < v1->f0x11c_32);
    }
    if (__builtin_expect(!!(v1->f0x140_8 != 0), 0)) {
        *(uint32_u *)*(uint64_u *)&g_14ab6cc68 = 4;
    }
    return;
}

void sub_1405de840(uint32_t a1)
{
    sub_1405de850(*(uint64_u *)&g_14ab730b8, a1); return;
}

void sub_1405de850(struct s_1425e1500_0 *a1, uint32_t a2)
{
    struct s_1425e2330_1 *v1;

    v1 = (struct s_1425e2330_1 *)sub_1425e1500(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1425e2330((void *)a1 + 64, v1); return;
}
