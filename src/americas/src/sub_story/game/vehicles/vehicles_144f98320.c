#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403ac7f0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/task/ai_140fd6200.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/physics/physics_14269f710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"

void sub_144f98320(struct s_144f98320_0 *a1, struct s_144f98320_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9;
    struct s_144f98320_32 *v6;
    uint32_t local_2c;

    v1 = a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144f984b0(v1, (uint16_t)a2->f0x6118_32) == 0), 0)) {
        a1->f0x378_32 = 0;
    } else {
        sub_144f98580(a1, &local_2c, v1 & 0xfffffffffffffff0);
        v2 = local_2c;
        v3 = a1->f0x378_32;
        v4 = ~v3 & v2;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            a1->f0x378_32 = v2;
            return;
        }
        v5 = *(uint32_u *)&g_1477b107c;
        v6 = *(ptr_u *)&g_14ab760a0;
        if ((((v5 & v2) == 0) | ((v5 & v3) != 0)) != 0) {
            v7 = v3;
        } else {
            sub_1403ac7f0(*(uint64_u *)(v6->f0x440_64 + 1008), a2);
            v7 = a1->f0x378_32;
        }
        v8 = *(uint32_u *)&g_1477b1084;
        if ((((v8 & v2) == 0) | ((v7 & v8) != 0)) == 0) {
            sub_1403ac7f0(*(uint64_u *)(v6->f0x440_64 + 1016), a2);
            v7 = a1->f0x378_32;
        }
        v9 = *(uint32_u *)&g_1477b1088;
        if ((v9 & v2) != 0) {
            if ((v7 & v9) == 0) {
                sub_1403ac7f0(*(uint64_u *)(v6->f0x440_64 + 1024), a2);
            }
        }
        if (((uint8_t)v4 & 2) != 0) {
            sub_1400fbd10(v6->f0x440_64, a2, 1);
        }
        if (((uint8_t)v4 & 4) != 0) {
            sub_1400fbd10(v6->f0x440_64, a2, 2);
        }
        if (((uint8_t)v4 & 8) != 0) {
            sub_1400fbd10(v6->f0x440_64, a2, 3);
        }
        if (((uint8_t)v4 & 0x10) != 0) {
            sub_1400fbd10(v6->f0x440_64, a2, 4);
        }
        if (((uint8_t)v4 & 0x20) != 0) {
            sub_1400fbd10(v6->f0x440_64, a2, 5);
        }
        a1->f0x378_32 = v2;
    }
    return;
}

int8_t sub_144f984b0(uint64_t a1, uint16_t a2)
{
    struct s_144f984b0_32 *v1, *v6;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_144f3ea40_0 *v5;

    if (__builtin_expect(!!(!((a2 >> 11) & 1)), 0)) {
        return 0;
    }
    v1 = (struct s_144f984b0_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = v1->f0x3c0_64;
    if (!((v2 >> 18) & 1)) {
        return 1;
    }
    v3 = v1->f0x3b8_32;
    if (v3 < 1) {
        return 1;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 == 0x1920000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 1;
        }
    }
    v5 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v6 = (struct s_144f984b0_32 *)sub_144f3ea40(v5, 402);
    if (v6 == NULL) {
        v1 = v6;
        return 1;
    }
    if ((int16_t)v2 >= 0) {
        return 0;
    }
    v7 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v1 + (v7 << 2) + 850) << 16 != 0xcf0000) {
        v7 = v7 + 1;
        if ((uint64_t)v3 == v7) {
            return 0;
        }
    }
    v1 = (struct s_144f984b0_32 *)sub_144f3ea40(v5, 207);
    if (v1 == NULL) {
        return 0;
    }
    return 1;
}

void sub_144f98580(void *a1, void *a2, struct s_144f98580_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v15, v17, v19, v21, v23;
    struct s_144f98580_32 *v3;
    uint64_t v5, v9, v10, v12, v14, v16, v18, v20, v22;

    v1 = a3->f0x9c_32;
    v2 = (*(uint8_t *)(a1 + 896) | (uint32_t)*(uint8_t *)(a1 + 892)) ^ 0xff;
    v3 = (struct s_144f98580_32 *)sub_144e371c0(v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = ~*(uint32_u *)&g_1477b1080 & v2;
    } else if ((uint8_t)sub_144def740(v3->f0x10_32, 1) == 0) {
        v4 = v2;
    } else {
        v4 = ~*(uint32_u *)&g_1477b1080 & v2;
    }
    v5 = sub_144e238f0(v1);
    v6 = ((uint8_t)v5 != 0 ? ~*(uint32_u *)&g_1477b1078 : 0xffffffff) & v4;
    if (__builtin_expect(!!((uint8_t)sub_144f987b0(v1) == 0), 0)) {
        v7 = ~*(uint32_u *)&g_1477b108c & v6;
        *(uint32_u *)a2 = v7;
        v8 = v7;
    } else {
        v8 = v6;
    }
    if (((uint8_t)v8 & 1) == 0) {
        v9 = __clobbered_rcx;
    } else {
        v10 = sub_144f98760((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 0, a3);
        v11 = v8 & 0xfffffffe;
        v8 = (uint8_t)v10 == 0 ? v11 : v8;
        v9 = v11;
    }
    if (((uint8_t)v8 & 2) != 0) {
        v12 = sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 1, a3);
        v13 = v8 & 0xfffffffd;
        v8 = (uint8_t)v12 == 0 ? v13 : v8;
        v9 = v13;
    }
    if (((uint8_t)v8 & 4) != 0) {
        v14 = sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 2, a3);
        v15 = v8 & 0xfffffffb;
        v8 = (uint8_t)v14 == 0 ? v15 : v8;
        v9 = v15;
    }
    if (((uint8_t)v8 & 8) != 0) {
        v16 = sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 3, a3);
        v17 = v8 & 0xfffffff7;
        v8 = (uint8_t)v16 == 0 ? v17 : v8;
        v9 = v17;
    }
    if (((uint8_t)v8 & 0x10) != 0) {
        v18 = sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 4, a3);
        v19 = v8 & 0xffffffef;
        v8 = (uint8_t)v18 == 0 ? v19 : v8;
        v9 = v19;
    }
    if (((uint8_t)v8 & 0x20) != 0) {
        v20 = sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 5, a3);
        v21 = v8 & 0xffffffdf;
        v8 = (uint8_t)v20 == 0 ? v21 : v8;
        v9 = v21;
    }
    if (((uint8_t)v8 & 0x40) != 0) {
        v22 = sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 6, a3);
        v23 = v8 & 0xffffffbf;
        v8 = (uint8_t)v22 == 0 ? v23 : v8;
        v9 = v23;
    }
    if ((int8_t)v8 <= -1) {
        v8 = (uint8_t)sub_144f98760((v9 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 860), 7, a3) == 0 ? v8 & 0x7f : v8;
    }
    *(uint32_u *)a2 = v8;
    return;
}

int32_t sub_144f98760(uint32_t a1, uint32_t a2, struct s_144f98e30_0 *a3)
{
    uint64_t rax;

    if (a2 == 7) {
        return sub_144f98790(a3);
    }
    if (a2 == 4) {
        return sub_144f98960(a1, a3);
    }
    if (a2 == 6) {
        return 0;
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_144f98790(struct s_144f98e30_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_144f98e30(a1) == 0;
    return v1;
}

int32_t sub_144f987b0(uint32_t a1)
{
    struct s_144f987b0_32 *v1;

    v1 = (struct s_144f987b0_32 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f987e0(v1->f0x8_64);
}

int8_t sub_144f987e0(uint64_t a1)
{
    uint64_t v1;
    struct s_144f987e0_32 *v2;
    struct s_144f987e0_33 *v3;
    uint32_t v4;
    struct s_144f987e0_36 *v5;
    struct s_144f987e0_34 *v6;
    struct s_144f987e0_35 *v7;

    if (((uint8_t)a1 & 1) != 0) {
        return 0;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_144f987e0_32 *)sub_144f988b0(*(uint64_u *)&g_14a9b3db0);
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v1 + 156);
    if (*(uint16_u *)(v2->f0x10_64 + ((uint64_t)(uint16_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 1)) == 0xffff) {
        v5 = (struct s_144f987e0_36 *)sub_144ef6310(v4);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14513b880(v5->f0x14_32, v5->f0x30_8) == 0), 1)) {
            return 0;
        }
    }
    v6 = (struct s_144f987e0_34 *)sub_144db7b80(v4);
    if ((uint8_t)sub_144e71090(v4) != 0) {
        return 0;
    }
    if (v6 == NULL || (v6->f0x14_8 & 4) == 0) {
        if ((uint8_t)sub_144e23920(v4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f988c0(v4) != 0) {
            return 0;
        }
        v7 = (struct s_144f987e0_35 *)sub_144f98910(v4);
        if (v7 != NULL) {
            if (v7->f0x10_32 == 1) {
                return 0;
            }
            if (v7->f0x14_32 == 1) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void *sub_144f988b0(void *a1)
{
    return a1 + 1912;
}

int32_t sub_144f988c0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144db7b40(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144f988f0(a1);
}

int32_t sub_144f988f0(uint32_t a1)
{
    struct s_144f988f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144f988f0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32 >> 31;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_144f98910(uint32_t a1)
{
    uint16_t v1;
    struct s_144f98910_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 49) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x318_64 + v2->f0x310_64);
        }
    }
    return NULL;
}

int32_t sub_144f98960(uint32_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_144f989b0(a2);
    if (__builtin_expect(!!(v1 > -1 && *(uint32_u *)(g_1477af8a0 + (((uint64_t)(uint32_t)v1 << 8) + ((uint64_t)(uint32_t)v1 << 3))) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)a1 ^ 1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_144f989b0(void *a1)
{
    struct s_144f98d80_0 *v1;
    struct s_144f98d80_0 *v2;
    struct s_144f98d80_0 *v3;
    struct s_144f98d80_0 *v4;
    struct s_144f98d80_0 *v5;
    struct s_144f98d80_0 *v6;
    struct s_144f98d80_0 *v7;
    struct s_144f98d80_0 *v8;
    struct s_144f98d80_0 *v9;
    struct s_144f98d80_0 *v10;
    struct s_144f98d80_0 *v11;
    struct s_144f98d80_0 *v12;
    struct s_144f98d80_0 *v13;
    struct s_144f98d80_0 *v14;
    struct s_144f98d80_0 *v15;
    struct s_144f98d80_0 *v16;
    struct s_144f98d80_0 *v17;
    struct s_144f98d80_0 *v18;
    struct s_144f98d80_0 *v19;
    struct s_144f98d80_0 *v20;
    struct s_144f98d80_0 *v21;
    struct s_144f98d80_0 *v22;
    struct s_144f98d80_0 *v23;
    struct s_144f98d80_0 *v24;

    v1 = *(ptr_u *)&g_1477af8a8;
    if (v1 != NULL) {
        if (sub_144f98d80(v1) == (uint64_t)a1) {
            return 0;
        }
    }
    v2 = *(ptr_u *)&g_1477af9b0;
    if (v2 != NULL) {
        if (sub_144f98d80(v2) == (uint64_t)a1) {
            return 1;
        }
    }
    v3 = *(ptr_u *)&g_1477afab8;
    if (v3 != NULL) {
        if (sub_144f98d80(v3) == (uint64_t)a1) {
            return 2;
        }
    }
    v4 = *(ptr_u *)&g_1477afbc0;
    if (v4 != NULL) {
        if (sub_144f98d80(v4) == (uint64_t)a1) {
            return 3;
        }
    }
    v5 = *(ptr_u *)&g_1477afcc8;
    if (v5 != NULL) {
        if (sub_144f98d80(v5) == (uint64_t)a1) {
            return 4;
        }
    }
    v6 = *(ptr_u *)&g_1477afdd0;
    if (v6 != NULL) {
        if (sub_144f98d80(v6) == (uint64_t)a1) {
            return 5;
        }
    }
    v7 = *(ptr_u *)&g_1477afed8;
    if (v7 != NULL) {
        if (sub_144f98d80(v7) == (uint64_t)a1) {
            return 6;
        }
    }
    v8 = *(ptr_u *)&g_1477affe0;
    if (v8 != NULL) {
        if (sub_144f98d80(v8) == (uint64_t)a1) {
            return 7;
        }
    }
    v9 = *(ptr_u *)&g_1477b00e8;
    if (v9 != NULL) {
        if (sub_144f98d80(v9) == (uint64_t)a1) {
            return 8;
        }
    }
    v10 = *(ptr_u *)&g_1477b01f0;
    if (v10 != NULL) {
        if (sub_144f98d80(v10) == (uint64_t)a1) {
            return 9;
        }
    }
    v11 = *(ptr_u *)&g_1477b02f8;
    if (v11 != NULL) {
        if (sub_144f98d80(v11) == (uint64_t)a1) {
            return 10;
        }
    }
    v12 = *(ptr_u *)&g_1477b0400;
    if (v12 != NULL) {
        if (sub_144f98d80(v12) == (uint64_t)a1) {
            return 11;
        }
    }
    v13 = *(ptr_u *)&g_1477b0508;
    if (v13 != NULL) {
        if (sub_144f98d80(v13) == (uint64_t)a1) {
            return 12;
        }
    }
    v14 = *(ptr_u *)&g_1477b0610;
    if (v14 != NULL) {
        if (sub_144f98d80(v14) == (uint64_t)a1) {
            return 13;
        }
    }
    v15 = *(ptr_u *)&g_1477b0718;
    if (v15 != NULL) {
        if (sub_144f98d80(v15) == (uint64_t)a1) {
            return 14;
        }
    }
    v16 = *(ptr_u *)&g_1477b0820;
    if (v16 != NULL) {
        if (sub_144f98d80(v16) == (uint64_t)a1) {
            return 15;
        }
    }
    v17 = *(ptr_u *)&g_1477b0928;
    if (v17 != NULL) {
        if (sub_144f98d80(v17) == (uint64_t)a1) {
            return 16;
        }
    }
    v18 = *(ptr_u *)&g_1477b0a30;
    if (v18 != NULL) {
        if (sub_144f98d80(v18) == (uint64_t)a1) {
            return 17;
        }
    }
    v19 = *(ptr_u *)&g_1477b0b38;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        if (sub_144f98d80(v19) == (uint64_t)a1) {
            return 18;
        }
    }
    v20 = *(ptr_u *)&g_1477b0c40;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        if (sub_144f98d80(v20) == (uint64_t)a1) {
            return 19;
        }
    }
    v21 = *(ptr_u *)&g_1477b0d48;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        if (sub_144f98d80(v21) == (uint64_t)a1) {
            return 20;
        }
    }
    v22 = *(ptr_u *)&g_1477b0e50;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        if (sub_144f98d80(v22) == (uint64_t)a1) {
            return 21;
        }
    }
    v23 = *(ptr_u *)&g_1477b0f58;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        if (sub_144f98d80(v23) == (uint64_t)a1) {
            return 22;
        }
    }
    v24 = *(ptr_u *)&g_1477b1060;
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        if (sub_144f98d80(v24) == (uint64_t)a1) {
            return 23;
        }
    }
    return 0xffffffff;
}

void *sub_144f98d80(struct s_144f98d80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v10, v11;
    struct s_144f98d80_32 *v2;
    struct s_144f98d80_33 *v6;
    bool v12, v13;

    if ((a1->f0x18_8 & 1) == 0) {
        v1 = a1->f0xc_32;
        if (v1 == 0x1ffff) {
            return NULL;
        }
        v2 = *(ptr_u *)&g_149e407e0;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            return NULL;
        }
        if (v2->f0x0_64 == 0) {
            return NULL;
        }
    }
    v5 = a1->f0x10_32;
    if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
        return NULL;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v8 = v5 & 0x1ffff;
    v7 = v5 & 0xfffe0000;
    v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = ~v9 & v6->f0x30_32;
    v11 = v9 & 0x7fe0000;
    v12 = v11 == v7;
    v13 = v10 == 0;
    if ((v10 != 0 || v11 != v7) && (v13 & v12) != 1) {
        return NULL;
    }
    return (void *)(v8 * v6->f0x8_32 + v6->f0x0_64);
}

int32_t sub_144f98e30(struct s_144f98e30_0 *a1)
{
    int32_t v1, v3, v6, v16, v19;
    struct s_144f98e30_32 *v2;
    uint8_t v4;
    struct s_144f98e30_33 *v5;
    struct s_144f98e30_34 *v7;
    uint64_t v8, v12;
    struct s_144f98e30_35 *v9;
    bool v10;
    int32_t v11;
    uint128_t v13, v14, v15;
    struct s_144f98e30_37 *v17;
    struct s_144f98e30_39 *v18;
    struct s_144f98e30_40 *v20;
    struct s_144f98e30_38 *v21;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f98e30_32 *)sub_144f99170(v1);
    if (v2 == NULL) {
        v3 = 2;
    } else {
        if (v2->f0x1868_64 == 0 || v2->f0x1878_64 == 0) {
            return 4;
        }
        if (v2->f0x1870_64 == 0 || v2->f0x1880_64 == 0) {
            return 5;
        }
        v4 = a1->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
            v7 = (struct s_144f98e30_34 *)sub_144fa1860(v1);
            v8 = sub_144ef6280(v1);
            v9 = (struct s_144f98e30_35 *)sub_144da10f0(v1);
            v10 = v9 == NULL;
            if (__builtin_expect(!!(!v10), 0)) {
                if ((*(uint8_t *)(v9->f0x580_64 + 201) & 8) != 0) {
                    if ((uint8_t)sub_1450a0e20(a1, 0) == 0) goto L_b16;
                    return 6;
                }
            }
            if (v8 != 0) {
                if ((*(uint8_t *)(v8 + 41) & 0x20) != 0 || (*(uint8_t *)(v8 + 181) & 0x20) != 0) goto L_144f98f50;
            }
            if (__builtin_expect(!!((v7 == NULL || (v7->f0xe61_8 & 0x40) == 0) && (a1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
                if ((uint8_t)sub_144da28f0(v1) == 0) {
                    return 1;
                }
            }
        L_144f98f50:
            if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1, 0) != 0), 0)) {
                return 6;
            }
            if (!v10) {
            L_b16:
                if ((int8_t)v9->f0x191_8 < 0) {
                    v11 = v9->f0x188_32;
                    if (v11 >= 1) {
                        v12 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v9 + (v12 << 2) + 290) << 16 == 0xcf0000) {
                                return 7;
                            }
                            v12 = v12 + 1;
                        } while ((uint64_t)v11 != v12);
                    }
                }
            }
            sub_144f93c50(&local_38);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_48);
            v13 = v_fsub32x4(local_38, local_48);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 2025.0f) {
                v3 = 9;
            } else {
                v16 = a1->f0x9c_32;
                v17 = (struct s_144f98e30_37 *)sub_144f991c0(v16);
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    if (v17->f0x0_32 == 1) {
                        return 14;
                    }
                    if (v17->f0x4_32 == 1) {
                        return 15;
                    }
                    if (__builtin_expect(!!(v17->f0x8_32 == 1), 1)) {
                        return 16;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144da28f0(v16) != 0), 0)) {
                    v18 = (struct s_144f98e30_39 *)sub_144da6540(v16);
                    if (v18 == NULL) {
                        v19 = v16;
                    } else {
                        v20 = (struct s_144f98e30_40 *)v18->f0x1080_64;
                        if (v20 == NULL) {
                            v19 = v16;
                        } else {
                            if (v20->f0xc4_32 != 0) {
                                return 10;
                            }
                            if ((uint8_t)sub_1403d2590() != 0) {
                                return 12;
                            }
                            v19 = a1->f0x9c_32;
                        }
                    }
                } else {
                    v19 = v16;
                }
                v21 = (struct s_144f98e30_38 *)sub_144d9f7c0(v19);
                if (!v10 && v21 != NULL && (*(uint32_u *)(v9->f0x580_64 + 200) & 0x1000) != 0) {
                    sub_141083180(v21->f0x8_64, local_60, (void *)v21 + 5264, v21->f0x1318_32);
                    if (*(float_u *)&local_60[4] > 1.0f) {
                        return 13;
                    }
                }
                v3 = 0;
            }
        } else {
            v3 = 3;
        }
    }
    return v3;
}
