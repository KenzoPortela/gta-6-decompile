#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/frontend/frontend_141619090.h"
#include "americas/src/sub_story/game/frontend/frontend_1416190a0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/streaming/streaming_14233b5a0.h"
#include "americas/src/sub_story/game/network/network_14235b670.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f070.h"
#include "americas/src/sub_story/game/network/network_142a4f620.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6940.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5150.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ecd60.h"

int32_t sub_1423c2710(void *a1, uint16_t a2, struct s_1423c27c0_1 *a3)
{
    uint64_t v1, v2, v3;
    struct s_1423c2770_0 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(a1 + v3);
            if (v4 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_1423c2770(v4, a3));
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1423c2770(struct s_1423c2770_0 *a1, struct s_1423c27c0_1 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1423c27c0(a1->f0x8_32, a2) != 0) {
        v1 = a1->f0xc_32;
        if (v1 != 0) {
            if (v1 != (uint32_t)sub_1423c2860(a2)) {
                return 0;
            }
        }
        VCALL(a1, 1)(a1);
        return 1;
    }
    return 0;
}

int32_t sub_1423c27c0(uint32_t a1, struct s_1423c27c0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint32_t local_28;
    uint32_t local_24;

    sub_14235b670(&local_24, a1);
    v1 = local_24;
    local_28 = v1;
    v2 = VCALL(a2, 0)(a2, &local_28);
    v3 = ((uint64_t)&local_24 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    sub_142a299a0(local_2c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_140b85020(a2->f0x10_8) != 0) {
        sub_142a4f6c0(&local_30);
        if (v1 == local_30) {
            return v3;
        }
    }
    if ((uint8_t)sub_140b85020(a2->f0x11_8) != 0) {
        sub_142a4f620(&local_34);
        return ((uint64_t)&local_24 & 0xffffffffffffff00) | (uint8_t)(v1 == local_34);
    }
    return 0;
}

int32_t sub_1423c2860(struct s_1423c2860_0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v4, v5;
    uint32_t v2;
    int8_t v3;
    uint8_t local_1c[4];

    v1 = a1->f0x10_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    sub_142a299a0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_1c)   == 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x10_8;
        v3 = v4;
        if ((uint8_t)sub_140b85020(v4) == 0) {
            v5 = a1->f0x11_8;
            v3 = (uint8_t)sub_140b85020(v5) != 0 ? (uint32_t)v5 : (uint32_t)v1;
        }
    }
    return v3 < 1 ? (int32_t)-(int32_t)(v3 != 0) : 1;
}

void sub_1423c28d0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1423c2920_0 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL) {
            sub_1423c2920(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_1423c2920(struct s_1423c2920_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1423c2960(a2);
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(((v2 != -1) & ((uint32_t)v1 == v2)) == 1), 1)) {
        VCALL(a1, 1)(a1, v2);
    }
    return;
}

int32_t sub_1423c2960(void *a1)
{
    uint32_t v1, v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a1, 1)(a1, &local_1c);
    sub_141619090(&local_20);
    v1 = local_1c;
    if (v1 == local_20) {
        v2 = 0;
    } else {
        sub_1416190a0(&local_24);
        v2 = ((uint64_t)(v1 == local_24) << 1) - 1;
    }
    return v2;
}

void sub_1423c29b0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1423c2a00_0 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL) {
            sub_1423c2a00(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_1423c2a00(struct s_1423c2a00_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_164;
    uint8_t local_160[16];
    uint8_t local_150[28];
    uint64_t local_130;
    uint8_t local_128[258];

    VCALL(a2, 1)(a2, &local_164);
    if (local_164 == a1->f0x8_32) {
        if (a1->f0x10_64 != 0) {
            *(ptr_u *)local_160 = (void *)&g_1461cbe70;
            *(uint32_u *)&local_150[24] = 0;
            *(ptr_u *)&local_160[8] = a2;
            sub_145414e30(local_150, local_160);
            v1 = *(uint64_u *)&g_14ab56e38;
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            local_130 = (uint64_t)&g_1462f2ed0;
            sub_144ed0120(local_128, 0, v1);
            sub_145414e30(local_150, &local_130);
            if ((uint8_t)sub_144dda200(a1->f0x10_64) == 0) {
                return;
            }
        }
        VCALL(a1, 1)(a1);
    }
    return;
}

void sub_1423c2b00(uint64_t a1, uint64_t a2, struct s_1423c2b00_2 *a3, uint32_t a4)
{
    if (a4 == 2) {
        sub_141d28d60(&g_14ab43450, a3->f0x20_32, a3->f0x50_32, 0, 0, 0xc2c80000);
    }
    return;
}

void sub_1423c2b40(struct s_1423c2b40_0 *a1)
{
    void *v1;

    if (a1->f0x10_64 != 0) {
        v1 = (void *)a1 + 8;
        sub_144ec8b40();
        sub_144039890(*(uint64_u *)(sub_144fc6940() + 144), 0x91ae06bb, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}

__regs_t sub_1423c2b90(struct s_1423c2b90_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_140bbaf40(a1->f0x50_32, a1->f0x54_32) != 0) {
        v1 = (void *)a1 + 72;
        ((void (*)(FD_ANYARGS))sub_1423c2bf0)(v1,   &xmm0);
        sub_1458e53c0(v1);
    }
    v2 = sub_140006170(a1->f0x58_32);
    if ((uint8_t)v2 != 0) {
        sub_1423c2c30((void *)a1 + 88);
        return __tailcall(sub_1458ed030((void *)a1 + 88));
    }
    return __regs(  v2,   xmm0);
}

void sub_1423c2bf0(struct s_1423c2bf0_0 *a1)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_1443dfad0)(a1->f0xc_32, a1->f0x8_32,   &v1);
    sub_141d28d60(&g_14ab43450, a1->f0x8_32, a1->f0xc_32, 0, 0, (uint32_t)v1);
    return;
}

void sub_1423c2c30(struct s_1423c2c30_0 *a1)
{
    sub_14112d920(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32); return;
}

int32_t sub_1423c2c40(struct s_1423c2c40_0 *a1, struct s_1423c2c40_1 *a2)
{
    struct s_1423c2c40_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    if (a1->f0x68_64 != 0) {
        sub_142a4f070(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
            v1 = (struct s_1423c2c40_32 *)a1->f0x68_64;
            v2 = sub_1423c2710(v1->f0x8_64, v1->f0x10_16, a2);
            return v2;
        }
    }
    return 0;
}

int32_t sub_1423c2c90(struct s_1423c2c90_0 *a1, void *a2)
{
    struct s_1423c2c90_32 *v1;

    v1 = (struct s_1423c2c90_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        sub_1423c28d0(v1->f0x28_64, v1->f0x30_16, a2);
    }
    return 0;
}

void sub_1423c2cc0(struct s_1423c2cc0_0 *a1, void *a2)
{
    struct s_1423c2cc0_32 *v1;

    v1 = (struct s_1423c2cc0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    sub_1423c29b0(v1->f0x18_64, v1->f0x20_16, a2); return;
}
