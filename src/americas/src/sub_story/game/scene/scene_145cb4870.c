#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0c5b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f930.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4220.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9f30.h"

void sub_145cb4870(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_145cb4870_35 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1476667e4;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = (uint64_t)v3 + (v2 << 3) + 64;
        if (*(uint64_u *)v4 != a1) {
            *(uint64_u *)v4 = a1;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_145cb4900(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14765b1f4;
    v3 = *(ptr_u *)&g_14765b1f8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14765b1f8 = v1;
    *(uint32_u *)&g_14765b1f0 = a1;
    return;
}

void sub_145cb4960(struct class_146202ec0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v5, v8, v9, v11;
    uint8_t v6;
    void *v10;
    uint8_t local_1a8[316];
    uint8_t local_68[12];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    sub_144ec64f0(local_1a8);
    sub_141add060(local_1a8, 6);
    sub_141420f10(local_1a8, 4, 1);
    v1 = *(uint32_u *)&local_1a8[312];
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1 & 0x3fc;
    } else {
        v2 = sub_140f83f70(local_1a8, 4);
    }
    v3 = *(uint32_u *)local_1a8;
    v4 = ((uint64_t)((uint32_t)v2 + v3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_1a8 - v4;
    if (v3 != 0) {
        sub_140b69280(local_1a8, v5);
    }
    v6 = *(uint8_t *)&local_1a8[260];
    v7 = (rbx & 0xffffffffffffff00) | v6;
    *(uint64_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[8] = 0xbf800000;
    if (v6 != 0) {
        v8 = v5 + v3;
        sub_1411bdf50(local_68, v8, v7, 0);
        v9 = *(uint8_t *)&local_1a8[208];
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[8] = 0x3f800000;
        sub_1411bdf50(local_68, v8 + v9, v7, 0);
        *(uint64_u *)local_68 = 0xbf800000;
        *(uint32_u *)&local_68[8] = 0xbf800000;
        sub_1411bdf50(local_68, v8 + (v9 << 1), v7, 0);
        *(uint64_u *)local_68 = 0xbf800000;
        *(uint32_u *)&local_68[8] = 0x3f800000;
        sub_1411bdf50(local_68, v9 * 3 + v8, v7, 0);
    }
    v10 = (void *)sub_14582fa80(4, local_1a8, v5);
    *(uint64_u *)local_68 = 0x2000200010000;
    *(uint32_u *)&local_68[8] = 0x30001;
    v11 = sub_14582f930(6, local_68);
    sub_145bfa210(a1, v10);
    a1->f0x10_64 = v11;
    return;
}

void sub_145cb4b70(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147676594;
    v3 = *(ptr_u *)&g_147676598;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147676598 = v1;
    *(uint32_u *)&g_147676590 = a1;
    return;
}

void sub_145cb4be0(struct s_145cb4be0_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(1, (int64_t)a2);
    }
    memcpy(v2, v1, (int64_t)a3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xc_32 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_145cb4c40(uint32_t a1)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2;
    void *v3, *v5, *v8, *v9;

    v1 = sub_144d9c140(16, (uint64_t)a1 * 224);
    v2 = *(uint32_u *)&g_1476765a4;
    v3 = *(ptr_u *)&g_1476765a8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 224;
        v5 = v3 + 36;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b10;
            v9 = v5 + v7;
            *(v256_u *)v8 = *(v256_u *)(v9 - 36);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)(v8 + 32) = 0;
            }
            *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 - 4);
            memcpy(v8 + 36, v9, 174);
        continue_b10:
            v7 = v7 + 224;
        } while (v4 != v7);
        v3 = *(ptr_u *)&g_1476765a8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1476765a8 = v1;
    *(uint32_u *)&g_1476765a0 = a1;
    return;
}

void sub_145cb4d60(uint32_t a1)
{
    uint64_t v1, v4, v8, v10;
    uint32_t v2;
    void *v3, *v9;
    struct s_145cb4d60_32 *v5, *v7;
    struct s_145cb4d60_33 *v6;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_1476765e4;
    v3 = *(ptr_u *)&g_1476765e8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 56;
        v5 = v3 + 24;
        v6 = (struct s_145cb4d60_33 *)(v1 + 24);
        v7 = v5;
        v8 = v4;
        do {
            v9 = (void *)v6 - 24;
            if ((uint64_t)v6 != 24) {
                *(uint64_u *)((void *)v6 - 8) = *(uint64_u *)((void *)v7 - 8);
                *(uint128_u *)v9 = *(uint128_u *)((void *)v7 - 24);
                v6->f0x0_32 = 0x80000000;
                sub_1450c0820(v6, v7);
                v10 = v7->f0xa_64;
                v6->f0x4_64 = v7->f0x4_64;
                v6->f0xa_64 = v10;
                v6->f0x18_32 = v7->f0x18_32;
                v6->f0x1c_8 = v7->f0x1c_8;
            }
            v6 = (void *)v6 + 56;
            v7 = (void *)v7 + 56;
            v8 = v8 - 56;
        } while (v8 != 0);
        do {
            sub_144e3af50(v5);
            v5 = (void *)v5 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1476765e8 = v1;
    *(uint32_u *)&g_1476765e0 = a1;
    return;
}

void sub_145cb4e60(uint32_t a1)
{
    uint64_t v1, v2, v5, v7, v13, v15, v17, v18;
    uint32_t v3, v11;
    void *v4, *v8, *v9, *v12, *v14, *v16;
    struct s_145cb4e60_32 *v6;
    uint128_t v10;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_14908efec;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14908eff0;
        local_60 = v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        local_68 = v5;
        v6 = (struct s_145cb4e60_32 *)(v2 + 32);
        v7 = 32;
        for (;;) {
            v8 = (void *)v6 - 32;
            if ((uint64_t)v6 == 32) goto continue_b7;
            v9 = v4 + v7;
            v10 = *(uint128_u *)(v9 - 32);
            *(uint128_u *)((void *)v6 - 23) = *(uint128_u *)(v9 - 23);
            *(uint128_u *)v8 = v10;
            *(uint128_u *)v6 = 0;
            v11 = *(uint32_u *)(v9 + 4);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v9 + 8);
                v13 = (uint64_t)v11 << 2;
                sub_1418d8b20(v6, v11);
                memcpy(v6->f0x8_64, v12, v13);
                v6->f0x4_32 = v11;
            }
        continue_b7:
            if (v7 - v5 != -16) {
                v6 = (void *)v6 + 48;
                v7 = v7 + 48;
            } else {
                break;
            }
        }
        v14 = v4 + 40;
        v15 = 0;
        do {
            v16 = v14 + v15;
            *(uint32_u *)(v16 - 4) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint128_u *)(v16 - 8) = 0;
            v15 = v15 + 48;
        } while (v5 != v15);
    }
    v18 = *(uint64_u *)&g_14908eff0;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14908eff0 = v2;
    *(uint32_u *)&g_14908efe8 = a1;
    return;
}

void sub_145cb4fb0(void)
{
    uint64_t v1;
    struct s_145cb4fb0_32 *v2;

    v1 = *(uint64_u *)&g_14909ec08;
    v2 = (struct s_145cb4fb0_32 *)sub_144d9c140(8, 768);
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = 0;
        *(uint128_u *)((void *)v2 + 24) = 0;
        v2->f0x28_64 = 0;
        *(uint128_u *)((void *)v2 + 48) = 0;
        v2->f0x40_64 = 0;
        *(uint128_u *)((void *)v2 + 72) = 0;
        v2->f0x58_64 = 0;
        *(uint128_u *)((void *)v2 + 96) = 0;
        v2->f0x70_64 = 0;
        *(uint128_u *)((void *)v2 + 120) = 0;
        v2->f0x88_64 = 0;
        *(uint128_u *)((void *)v2 + 144) = 0;
        v2->f0xa0_64 = 0;
        *(uint128_u *)((void *)v2 + 168) = 0;
        v2->f0xb8_64 = 0;
        *(uint128_u *)((void *)v2 + 192) = 0;
        v2->f0xd0_64 = 0;
        v2->f0xe8_64 = 0;
        *(uint128_u *)((void *)v2 + 216) = 0;
        v2->f0x100_64 = 0;
        *(uint128_u *)((void *)v2 + 240) = 0;
        v2->f0x118_64 = 0;
        *(uint128_u *)((void *)v2 + 264) = 0;
        v2->f0x130_64 = 0;
        *(uint128_u *)((void *)v2 + 288) = 0;
        v2->f0x148_64 = 0;
        *(uint128_u *)((void *)v2 + 312) = 0;
        v2->f0x160_64 = 0;
        *(uint128_u *)((void *)v2 + 336) = 0;
        v2->f0x178_64 = 0;
        *(uint128_u *)((void *)v2 + 360) = 0;
        v2->f0x190_64 = 0;
        *(uint128_u *)((void *)v2 + 384) = 0;
        v2->f0x1a8_64 = 0;
        *(uint128_u *)((void *)v2 + 408) = 0;
        v2->f0x1c0_64 = 0;
        *(uint128_u *)((void *)v2 + 432) = 0;
        v2->f0x1d8_64 = 0;
        *(uint128_u *)((void *)v2 + 456) = 0;
        v2->f0x1f0_64 = 0;
        *(uint128_u *)((void *)v2 + 480) = 0;
        v2->f0x208_64 = 0;
        *(uint128_u *)((void *)v2 + 504) = 0;
        v2->f0x220_64 = 0;
        *(uint128_u *)((void *)v2 + 528) = 0;
        v2->f0x238_64 = 0;
        *(uint128_u *)((void *)v2 + 552) = 0;
        v2->f0x250_64 = 0;
        *(uint128_u *)((void *)v2 + 576) = 0;
        v2->f0x268_64 = 0;
        *(uint128_u *)((void *)v2 + 600) = 0;
        v2->f0x280_64 = 0;
        *(uint128_u *)((void *)v2 + 624) = 0;
        v2->f0x298_64 = 0;
        *(uint128_u *)((void *)v2 + 648) = 0;
        v2->f0x2b0_64 = 0;
        *(uint128_u *)((void *)v2 + 672) = 0;
        v2->f0x2c8_64 = 0;
        *(uint128_u *)((void *)v2 + 696) = 0;
        v2->f0x2e0_64 = 0;
        *(uint128_u *)((void *)v2 + 720) = 0;
        v2->f0x2f8_64 = 0;
        *(uint128_u *)((void *)v2 + 744) = 0;
    }
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14909ec12 = 32;
    *(ptr_u *)&g_14909ec08 = v2;
    return;
}

void sub_145cb51d0(struct s_145cb51d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468bbcf8;
    return;
}

void sub_145cb51f0(void)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_4c[68];

    v1 = *(v256_t *)&g_14615fc20;
    *(uint32_u *)local_4c = 256;
    *(v256_u *)&local_4c[4] = v1;
    *(v256_u *)&local_4c[36] = v256(0x1010201010200, 0x1010201010200, 0x1010201010200, 0x1010201010200);
    v2 = sub_141819250(local_4c);
    *(uint16_u *)&local_4c[9] = 258;
    *(uint32_u *)&local_4c[5] = 0x2010202;
    *(uint16_u *)&g_14765f66a = v2;
    *(uint8_t *)&local_4c[11] = 15;
    sub_141819250(local_4c);
    return;
}

struct s_145cb5250_0 *sub_145cb5250(struct s_145cb5250_0 *a1, struct s_145cb5250_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v8;
    void *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140f0c5b0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) == 1) {
        v3 = sub_145503b80(v1, 87);
        sub_14260a350(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
            v7 = 0;
            do {
                *(uint64_u *)(v5 + v7) = 0x8080808080808080;
                *(uint64_u *)(v5 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 80;
            } while (v6 != v7);
        }
        sub_14260a3b0(a1, a2);
    } else {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

void sub_145cb5310(void)
{
    struct s_145cb5310_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_145cb5310_32 *)sub_141adcc20("im", 0);
    *(ptr_u *)&g_1476667b8 = v1;
    v2 = v1->f0xcf8_16;
    v3 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_1476667de = (uint8_t)sub_144f28cd0(v3, v2, 0x14152601);
    *(uint16_u *)&g_1476667e2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x212469a4, 0, 1);
    *(uint16_u *)&g_1476667e0 = (uint16_t)sub_1408e8930(0x7e6fe9b6, 3);
    *(uint16_u *)&g_1476667e4 = (uint16_t)sub_1408e8930(0x3595a682, 0);
    *(uint16_u *)&g_1476667e6 = (uint16_t)sub_1408e8930(0xd3d4689c, 0);
    *(uint16_u *)&g_1476667e8 = (uint16_t)sub_1408e8930(0xa5642ca8, 0);
    *(uint16_u *)&g_1476667ea = (uint16_t)sub_1408e8930(0xaf0e111, 0);
    *(uint16_u *)&g_1476667ec = (uint16_t)sub_1408e8930(0x64ba47de, 1);
    *(uint16_u *)&g_1476667ee = (uint16_t)sub_1408e8930(0xe58b21e9, 0);
    *(uint16_u *)&g_1476667f0 = (uint16_t)sub_1408e8930(0x22faa236, 0);
    *(uint8_t *)&g_1476667c0 = (uint8_t)sub_144f28cd0(v3, v2, 0xfbbeda07);
    *(uint8_t *)&g_1476667c1 = (uint8_t)sub_144f28cd0(v3, v2, 0x99c468a3);
    *(uint8_t *)&g_1476667c2 = (uint8_t)sub_144f28cd0(v3, v2, 0x81a2022e);
    *(uint8_t *)&g_1476667c3 = (uint8_t)sub_144f28cd0(v3, v2, 0xbe4a2038);
    *(uint8_t *)&g_1476667c4 = (uint8_t)sub_144f28cd0(v3, v2, 0xaace9d6e);
    *(uint8_t *)&g_1476667c5 = (uint8_t)sub_144f28cd0(v3, v2, 0x5720674b);
    *(uint8_t *)&g_1476667c6 = (uint8_t)sub_144f28cd0(v3, v2, 0x42bd5cfb);
    *(uint8_t *)&g_1476667c7 = (uint8_t)sub_144f28cd0(v3, v2, 0x14559749);
    *(uint8_t *)&g_1476667c8 = (uint8_t)sub_144f28cd0(v3, v2, 0xe73f249b);
    *(uint8_t *)&g_1476667c9 = (uint8_t)sub_144f28cd0(v3, v2, 0x56ce23e7);
    *(uint8_t *)&g_1476667ca = (uint8_t)sub_144f28cd0(v3, v2, 0x183abf78);
    *(uint8_t *)&g_1476667cb = (uint8_t)sub_144f28cd0(v3, v2, 0xb0a4cb75);
    *(uint8_t *)&g_1476667cc = (uint8_t)sub_144f28cd0(v3, v2, 0x94702196);
    *(uint8_t *)&g_1476667cd = (uint8_t)sub_144f28cd0(v3, v2, 0x830e4c5e);
    *(uint8_t *)&g_1476667ce = (uint8_t)sub_144f28cd0(v3, v2, 0x4e9de684);
    *(uint8_t *)&g_1476667cf = (uint8_t)sub_144f28cd0(v3, v2, 0x93f6a464);
    *(uint8_t *)&g_1476667d0 = (uint8_t)sub_144f28cd0(v3, v2, 0x839d56b2);
    *(uint8_t *)&g_1476667d1 = (uint8_t)sub_144f28cd0(v3, v2, 0xa9cc7147);
    *(uint8_t *)&g_1476667d2 = (uint8_t)sub_144f28cd0(v3, v2, 0x5388e1b6);
    *(uint8_t *)&g_1476667d3 = (uint8_t)sub_144f28cd0(v3, v2, 0xd453525e);
    *(uint8_t *)&g_1476667d4 = (uint8_t)sub_144f28cd0(v3, v2, 0x288fdf75);
    *(uint8_t *)&g_1476667d5 = (uint8_t)sub_144f28cd0(v3, v2, 0x64d954d5);
    *(uint8_t *)&g_1476667d6 = (uint8_t)sub_144f28cd0(v3, v2, 0x45cda7bc);
    *(uint8_t *)&g_1476667d7 = (uint8_t)sub_144f28cd0(v3, v2, 0xd763bac4);
    *(uint8_t *)&g_1476667d8 = (uint8_t)sub_144f28cd0(v3, v2, 0xcb6f45ef);
    *(uint8_t *)&g_1476667d9 = (uint8_t)sub_144f28cd0(v3, v2, 0x6248a26d);
    *(uint8_t *)&g_1476667da = (uint8_t)sub_144f28cd0(v3, v2, 0x9bafb8d6);
    *(uint8_t *)&g_1476667db = (uint8_t)sub_144f28cd0(v3, v2, 0x46823a0e);
    *(uint8_t *)&g_1476667dc = (uint8_t)sub_144f28cd0(v3, v2, 0x773a4ce7);
    *(uint8_t *)&g_1476667dd = (uint8_t)sub_144f28cd0(v3, v2, 0x2dd3509e);
    return;
}
