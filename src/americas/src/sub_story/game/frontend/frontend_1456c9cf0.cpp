#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1456c9cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14059e7a0.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/frontend/frontend_142260ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_142260c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/network/network_143e41ca0.h"
#include "americas/src/sub_story/game/network/network_143e41d90.h"
#include "americas/src/sub_story/game/network/network_143e42110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"
#include "americas/src/sub_story/game/scene/scene_14530ee30.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

void sub_1456c9cf0(void)
{
    sub_1456c9ec0();
    *(ptr_u *)&g_1498cc0f0 = (void *)&g_146558a40;
    *(uint128_u *)&g_1498cc180 = 0;
    *(uint64_u *)&g_1498cc190 = 0;
    sub_145347870(((struct s_1408a0000_0 *)(&g_1498cc1a8)));
    *(uint32_u *)&g_1498cc1d0 = 2;
    *(uint8_t *)&g_1498cc1d4 = 0;
    return;
}

uint64_t class_146316cb0::vf8(void *a2)
{
    struct s_1456c9d40_32 *v1;
    uint64_t v2;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[216];
    uint8_t local_100[232];

    *(uint32_u *)&local_100[8] = 0;
    *(ptr_u *)local_100 = (void *)&g_146318d70;
    *(v256_u *)&local_100[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[200] = v256(0, 0, 0, 0);
    this->sub_14530ee30(((struct class_146318d70 *)(local_100)), a2);
    VCALL(local_100, 3)(local_100, local_1d8);
    this->vt->vf13__purecall(this, local_1d8, local_1e0, local_1e8, &local_1f0, &local_1f8);
    v1 = (struct s_1456c9d40_32 *)local_1f0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_145055cd0(((void *)(v1->f0x8_64)), ((void *)(local_1f8)));
    }
    return v2;
}

uint64_t class_14619e180::vf21(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_142260c00_0 *v4;

    v1 = a5;
    v2 = a6;
    v3 = sub_1456c9ea0(((struct s_140266630_33 *)(this->f0x18_64)));
    sub_144ec8b40();
    v4 = (struct s_142260c00_0 *)sub_1418ba5f0();
    if (a3 == 0) {
        return ((uint64_t)(sub_142260c00(v4, (uint32_t)v3, a2, v1)));
    }
    return sub_1456c9f60(v4, (uint32_t)v3, a2, a3, a4, v1, v2);
}

int32_t sub_1456c9ea0(struct s_1456c9ea0_0 *a1)
{
    if (a1 == NULL) {
        return 0xfffffffe;
    }
    return a1->f0x1ac_32;
}

void sub_1456c9ec0(void)
{
    *(ptr_u *)&g_1498cc0f0 = (void *)&g_1465589a0;
    *(v256_u *)&g_1498cc0f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498cc118 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498cc138 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1498cc158 = 0;
    *(uint64_u *)&g_1498cc148 = 127;
    *(uint64_u *)&g_1498cc140 = 0xffffffff00000000;
    *(uint32_u *)&g_1498cc150 = 0;
    *(uint32_u *)&g_1498cc15c = 1000;
    *(uint128_u *)&g_1498cc160 = 0;
    *(uint64_u *)&g_1498cc170 = 0;
    sub_141213130(&g_1498cc178);
    *(uint8_t *)&g_1498cc17c = *(uint8_t *)&g_1498cc17c & 0xf0;
    return;
}

uint64_t sub_1456c9f60(struct s_1456c9f60_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1;
    uint8_t v2, v3;
    void *v4;
    uint32_t v5, v6;
    uint64_t local_38;

    v1 = ((uint64_t)(sub_1456ca000(a1, a2, a3)));
    if (v1 != 0) {
        v2 = a7;
        v3 = a5;
        *(uint8_t *)(v1 + 220) = a6;
        *(uint8_t *)(v1 + 16) = v3;
        *(uint8_t *)(v1 + 221) = v2;
        v4 = (void *)(v1 + 26);
        local_38 = a4;
        sub_144dac8f0(v4, &local_38, 160);
        sub_1454f9210(v4);
        v1 = sub_1456ca0c0(a1, a2, a3, v3);
    }
    v5 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
    v6 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
    return v1;
}

void *sub_1456ca000(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)sub_1456ca050(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t sub_1456ca050(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1456ca050_32 *v1;

    v1 = (struct s_1456ca050_32 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1456ca080(((void *)(v1->f0x8_64)), v1->f0x10_16, a3);
}

uint64_t sub_1456ca080(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_1456ca080_32 *v6;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 24;
    v2 = *(uint16_u *)(((char *)(v1)) - 8);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(((char *)(v1)) - 16);
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6->f0x8_32 == a3) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            v6 = NULL;
            break;
        }
    }
    return (uint64_t)v6;
}

uint64_t sub_1456ca0c0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)(a1)) + 8;
    sub_1456ca120(((struct s_141b17f50_0 *)(v2)), a2, a3, a4);
    sub_14059e7a0(((struct s_140004ce0_1 *)(v2)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1456ca120(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1456ca120_32 *v1;

    v1 = (struct s_1456ca120_32 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1456ca160(((void *)(v1->f0x8_64)), v1->f0x10_16, a3, a4); return;
}

void sub_1456ca160(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;

    v1 = (uint32_t)sub_1456ca1a0(a1, a2, a3);
    if (v1 >= 0) {
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + (uint64_t)a2 * 24 - 16) + ((uint64_t)(uint32_t)v1 << 3)) + 16) = a4;
    }
    return;
}

int32_t sub_1456ca1a0(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 24;
    v2 = *(uint16_u *)(((char *)(v1)) - 8);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)(((char *)(v1)) - 16);
    v4 = 0;
    do {
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 8) == a3) {
            return v4;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return 0xffffffff;
}
