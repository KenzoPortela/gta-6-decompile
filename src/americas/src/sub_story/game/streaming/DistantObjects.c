#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/DistantObjects.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/scene/scene_1405369f0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/text/text_1418a3090.h"
#include "americas/src/sub_story/game/text/text_14192f010.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5620.h"
#include "americas/src/sub_story/game/physics/physics_141d116f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5590.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5620.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc56b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc58a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420353d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d1f20.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/system/system_1425c70b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4260.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede370.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede6d0.h"

void sub_145bbf220(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_148d3b792;
    *(uint8_t *)&g_146b526ec = 1;
    *(uint8_t *)&g_148d33970 = 1;
    if (v1 == 0) {
        sub_141dc58a0();
        *(uint8_t *)&g_148d3b792 = 1;
    }
    sub_145bbfa60();
    sub_141dc56b0();
    sub_145bbf350();
    sub_145bbf270();
    sub_141dc5590();
    sub_141dc5620(); return;
}

void sub_145bbf270(void)
{
    *(uint64_u *)&g_148d339a8 = 0xffeaf5ff445ff4d8;
    *(uint64_u *)&g_148d339e8 = 0xff0101ff42065fb4;
    *(uint64_u *)&g_148d339a0 = 0x4100000041c80000;
    *(uint64_u *)&g_148d339e0 = 0x4100000040800000;
    *(uint32_u *)&g_148d339d0 = 0x460700;
    *(uint32_u *)&g_148d33a10 = 0x460700;
    return;
}

void sub_145bbf2d0(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145bbf330(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_148d33a20;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145bbf330(struct s_145bbf330_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b51b00;
    return;
}

void sub_145bbf350(void)
{
    if (*(uint32_u *)&g_148982140 <= 2499) {
        sub_145bbf5b0();
    }
    if (*(uint32_u *)&g_148982150 <= 2499) {
        sub_145bbf860();
    }
    if (*(uint32_u *)&g_148982160 <= 2499) {
        sub_145bbf790();
    }
    if (*(uint32_u *)&g_148982170 <= 2499) {
        sub_145bbf620();
    }
    if (*(uint32_u *)&g_148982180 <= 2499) {
        sub_145bbf540();
    }
    if (*(uint32_u *)&g_148982190 <= 2499) {
        sub_145bbf450(&g_148982190);
    }
    if (*(uint32_u *)&g_1489821a0 <= 2499) {
        sub_145bbf450(&g_1489821a0);
    }
    if (*(uint32_u *)&g_1489821b0 <= 2499) {
        sub_145bbf450(&g_1489821b0);
    }
    if (*(uint32_u *)&g_1489821d0 <= 2499) {
        sub_145bbf690(&g_1489821d0);
    }
    if (*(uint32_u *)&g_1489821c0 <= 2499) {
        sub_145bbf690(&g_1489821c0);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1489821e0 > 2499), 0)) {
        return;
    }
    sub_141d117e0(&g_1489821e0, 2500); return;
}

void sub_145bbf450(struct s_145bbf450_0 *a1)
{
    struct s_141cd5620_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_141cd5620_0 *)sub_144d9c140(8, 0x9c40);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_141cd5620_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_141cd5620(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 4) = 0;
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 2500;
    return;
}

void sub_145bbf540(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(1, 2500);
    v2 = *(uint32_u *)&g_148982184;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_148982188, v2);
    }
    v3 = *(uint64_u *)&g_148982188;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148982188 = v1;
    *(uint32_u *)&g_148982180 = 2500;
    return;
}

void sub_145bbf5b0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 0x4e20);
    v2 = *(uint32_u *)&g_148982144;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_148982148, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_148982148;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148982148 = v1;
    *(uint32_u *)&g_148982140 = 2500;
    return;
}

void sub_145bbf620(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 0x4e20);
    v2 = *(uint32_u *)&g_148982174;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_148982178, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_148982178;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148982178 = v1;
    *(uint32_u *)&g_148982170 = 2500;
    return;
}

void sub_145bbf690(struct s_145bbf690_0 *a1)
{
    uint64_t v1, v4, v5, v11, v13, v14, v15;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v12;

    v1 = sub_144d9c140(8, 0x13880);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
                v9 = v7 + 16;
                *(uint64_u *)(v6 + 16) = *(uint64_u *)v9;
                v10 = v7 + 24;
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v5 = v5 + 32;
        } while (v4 != v5);
        v11 = 0;
        do {
            v12 = v3 + v11;
            if (*(uint16_u *)(v12 + 26) != 0) {
                v13 = *(uint64_u *)(v12 + 16);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
            if (*(uint16_u *)(v12 + 10) == 0) goto continue_b14;
            v14 = *(uint64_u *)v12;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b14:
            v11 = v11 + 32;
        } while (v4 != v11);
    }
    v15 = a1->f0x8_64;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 2500;
    return;
}

void sub_145bbf790(void)
{
    struct s_1435ccd30_0 *v1, *v5;
    uint32_t v2;
    struct s_1435ccd30_1 *v3, *v6;
    uint64_t v4, v7, v8;

    v1 = (struct s_1435ccd30_0 *)sub_144d9c140(8, 0xbe6e0);
    v2 = *(uint32_u *)&g_148982164;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_148982168;
        v4 = (uint64_t)v2 * 312;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1435ccd30(v5, v6);
            }
            v5 = (void *)v5 + 312;
            v6 = (void *)v6 + 312;
            v7 = v7 - 312;
        } while (v7 != 0);
        do {
            sub_145ede370(v3);
            v3 = (void *)v3 + 312;
            v4 = v4 - 312;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_148982168;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_148982168 = v1;
    *(uint32_u *)&g_148982160 = 2500;
    return;
}

void sub_145bbf860(void)
{
    uint64_t v1, v4, v6, v29;
    uint32_t v2;
    struct s_145ede6d0_0 *v3;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28;

    v1 = sub_144d9c140(8, 0x61a80);
    v2 = *(uint32_u *)&g_148982154;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_148982158;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        v5 = (void *)v3 + 154;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                v8 = v5 + v6;
                v9 = v8 - 154;
                *(uint64_u *)v7 = *(uint64_u *)v9;
                v10 = v8 - 146;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                v11 = v8 - 138;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v11;
                v12 = v8 - 130;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
                v13 = v8 - 122;
                *(uint64_u *)(v7 + 32) = *(uint64_u *)v13;
                v14 = v8 - 114;
                *(uint32_u *)(v7 + 40) = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
                v15 = v8 - 106;
                *(uint64_u *)(v7 + 48) = *(uint64_u *)v15;
                v16 = v8 - 98;
                *(uint32_u *)(v7 + 56) = *(uint32_u *)v16;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)v16 = 0;
                v17 = v8 - 90;
                *(uint64_u *)(v7 + 64) = *(uint64_u *)v17;
                v18 = v8 - 82;
                *(uint32_u *)(v7 + 72) = *(uint32_u *)v18;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v18 = 0;
                v19 = v8 - 74;
                *(uint64_u *)(v7 + 80) = *(uint64_u *)v19;
                v20 = v8 - 66;
                *(uint32_u *)(v7 + 88) = *(uint32_u *)v20;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v20 = 0;
                v21 = v8 - 58;
                *(uint64_u *)(v7 + 96) = *(uint64_u *)v21;
                v22 = v8 - 50;
                *(uint32_u *)(v7 + 104) = *(uint32_u *)v22;
                *(uint64_u *)v21 = 0;
                *(uint32_u *)v22 = 0;
                v23 = v8 - 42;
                *(uint64_u *)(v7 + 112) = *(uint64_u *)v23;
                v24 = v8 - 34;
                *(uint32_u *)(v7 + 120) = *(uint32_u *)v24;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)v24 = 0;
                v25 = v8 - 26;
                *(uint64_u *)(v7 + 128) = *(uint64_u *)v25;
                v26 = v8 - 18;
                *(uint32_u *)(v7 + 136) = *(uint32_u *)v26;
                *(uint64_u *)v25 = 0;
                *(uint32_u *)v26 = 0;
                v27 = v8 - 10;
                *(uint64_u *)(v7 + 144) = *(uint64_u *)v27;
                v28 = v8 - 2;
                *(uint32_u *)(v7 + 152) = *(uint32_u *)v28;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)v28 = 0;
            }
            v6 = v6 + 160;
        } while (v4 != v6);
        do {
            sub_145ede6d0(v3);
            v3 = (void *)v3 + 160;
            v4 = v4 - 160;
        } while (v4 != 0);
    }
    v29 = *(uint64_u *)&g_148982158;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        sub_144d9c130(v29);
    }
    *(uint64_u *)&g_148982158 = v1;
    *(uint32_u *)&g_148982150 = 2500;
    return;
}

void sub_145bbfa60(void)
{
    struct s_145bbfa60_32 *v1;
    uint16_t v2, v8, v9, v13;
    void *v3, *v6;
    uint64_t v4;
    v256_t v5;
    struct s_145bbfa60_33 *v7;
    uint8_t v10, v11, v12;
    uint8_t local_c8[60];
    uint8_t local_88[12];
    uint8_t local_70[16];
    uint8_t local_60[37];

    v1 = *(ptr_u *)&g_149164f48;
    if (v1 == NULL) {
        sub_145bc00e0();
        v1 = *(ptr_u *)&g_149164f48;
    }
    v3 = (void *)v1->f0xc80_64;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_146b5272c = (uint8_t)sub_144f28cd0(v3, v2, 0x2a45447c);
    *(uint8_t *)&g_146b5272d = (uint8_t)sub_144f28cd0(v3, v2, 0xf8f85aa8);
    *(uint8_t *)&g_146b5272e = (uint8_t)sub_144f28cd0(v3, v2, 0x7df5fea9);
    *(uint8_t *)&g_146b5272f = (uint8_t)sub_144f28cd0(v3, v2, 0x882aeb2d);
    *(uint16_u *)&g_148d3bc30 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x6ca6645d, 0, 45);
    *(uint16_u *)&g_148d3bc32 = (uint16_t)sub_1408e8930(0x87d443ea, 0);
    *(uint16_u *)&g_148d3bc34 = (uint16_t)sub_1408e8930(0xdfcb4731, 0);
    *(uint16_u *)&g_148d3bc36 = (uint16_t)sub_1408e8930(0x4ce6b6a9, 0);
    *(uint16_u *)&g_148d3bc38 = (uint16_t)sub_1408e8930(0xcec2786f, 0);
    *(uint16_u *)&g_148d3bc3a = (uint16_t)sub_1408e8930(0x15bff099, 0);
    *(uint16_u *)&g_148d3bc3c = (uint16_t)sub_1408e8930(0x1c9f9a34, 0);
    *(uint16_u *)&g_148d3bc3e = (uint16_t)sub_1408e8930(0x9371e8ec, 1);
    *(uint16_u *)&g_148d3bc40 = (uint16_t)sub_1408e8930(0xe73645b0, 3);
    *(uint16_u *)&g_148d3bc42 = (uint16_t)sub_1408e8930(0x742342c9, 0);
    *(uint16_u *)&g_148d3bc44 = (uint16_t)sub_1408e8930(0x354ce88d, 1);
    *(uint16_u *)&g_148d3bc46 = (uint16_t)sub_1408e8930(0x891befd3, 1);
    *(uint16_u *)local_70 = 771;
    *(uint8_t *)&local_70[2] = 1;
    *(uint32_u *)&local_70[3] = 0;
    *(uint8_t *)&local_70[7] = 0;
    *(uint64_u *)&local_70[8] = 0x1013f800000;
    *(uint8_t *)&g_148d3bc48 = (uint8_t)sub_1411bc650(local_70);
    v4 = sub_1450cd090(0x275af488);
    *(uint64_u *)&g_148d3bc50 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint64_u *)&g_148d3bc50 = *(uint64_u *)&g_149f361d0;
    }
    __chkstk();
    *(ptr_u *)local_60 = local_88;
    *(uint64_u *)local_88 = 0x3000200010000;
    *(uint64_u *)&local_60[8] = 12;
    *(uint128_u *)&local_60[16] = 0;
    *(uint32_u *)&local_88[8] = 0x10002;
    *(uint64_u *)&local_60[29] = 0;
    *(uint64_u *)&g_148d3b978 = sub_1411bf2e0(6, 2, 0, local_60, 2, 0);
    *(uint32_u *)&g_148d3b980 = 6;
    __chkstk();
    v5 = *(v256_t *)&g_146172660;
    *(ptr_u *)local_60 = local_c8;
    *(uint64_u *)&local_60[8] = 60;
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[29] = 0;
    *(v256_u *)local_c8 = v5;
    *(uint64_u *)&local_c8[32] = 0x400050000;
    *(uint64_u *)&local_c8[40] = 0x600020006;
    *(uint64_u *)&local_c8[48] = 0x7000600030002;
    *(uint32_u *)&local_c8[56] = 0x30006;
    *(uint64_u *)&g_148d3b988 = sub_1411bf2e0(30, 2, 0, local_60, 2, 0);
    *(uint32_u *)&g_148d3b990 = 30;
    v6 = (void *)sub_144f97130(16);
    if (v6 != NULL) {
        sub_1407cc710(v6);
        sub_1407cc710(v6 + 8);
    }
    *(ptr_u *)&g_148d3bc58 = v6;
    sub_1415ddf70(v6, 0x3569acdc, 1, 2);
    sub_1415ddf70(v6 + 8, 0x33af480b, 2, 1);
    sub_145bc03f0();
    sub_145bc0160();
    *(ptr_u *)&g_148d3b860 = (void *)&g_148d3b8d8;
    *(uint64_u *)&g_148d3b868 = 0;
    *(uint32_u *)&g_148d3b890 = 0x3fffff;
    *(ptr_u *)&g_148d3b898 = (void *)&g_148d3b908;
    *(uint64_u *)&g_148d3b8a0 = 0;
    *(uint32_u *)&g_148d3b8c8 = 0x3fffff;
    sub_141d20d40(&g_148d3b938, 2, 255, 28, 0, 8);
    *(uint128_t *)(sub_145bc0040(&g_148d3b8d8) + 32) = 0;
    *(uint128_t *)(sub_145bc0040(&g_148d3b908) + 32) = 0;
    v7 = *(ptr_u *)&g_149164f48;
    sub_14140f340(local_60);
    *(uint8_t *)&local_60[23] = 10;
    *(uint32_u *)&local_60[24] = 0;
    *(uint32_u *)&local_60[27] = 0;
    *(uint8_t *)&local_60[31] = 20;
    v8 = *(uint16_u *)&g_149ab399a;
    v9 = *(uint16_u *)&g_14909ebc0;
    v10 = *(uint8_t *)&g_148d3bc48;
    *(uint64_u *)local_60 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b5272c << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_60[8] = 0;
    *(uint16_u *)&local_60[16] = v8;
    *(uint16_u *)&local_60[18] = v9;
    *(uint8_t *)&local_60[20] = v10;
    *(uint8_t *)&local_60[21] = *(uint8_t *)&local_60[21] & 0x80;
    *(uint8_t *)&local_60[22] = 4;
    *(uint64_u *)&g_148d3bc60 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_60, v10, (uint8_t)v9, (uint8_t)v8);
    *(uint64_u *)local_60 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b5272e << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_148d3bc70 = sub_140b5a490(local_60);
    v11 = *(uint8_t *)(sub_1452159a0() + 19);
    *(uint64_u *)&local_60[23] = 0;
    v12 = *(uint8_t *)&g_149c3d7e4;
    v13 = *(uint16_u *)&g_149c3d7e8;
    *(uint8_t *)&local_60[31] = v11;
    *(uint64_u *)local_60 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b5272d << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_60[16] = v13;
    *(uint8_t *)&local_60[20] = v12;
    *(uint64_u *)&g_148d3bc68 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_60, v12);
    return;
}

void *sub_145bc0040(struct s_145bc0040_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145bc0230(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 112;
    if (v3 != NULL) {
        sub_145bc00a0(v4);
    }
    return v4;
}

void *sub_145bc00a0(void *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)(a1 + 24) = 0xff7fffffff7fffff;
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 80) = v256(0, 0, 0, 0);
    return a1;
}

void sub_145bc00e0(void)
{
    struct s_145bc00e0_32 *v1;

    v1 = (struct s_145bc00e0_32 *)sub_141adcc20("DistantObjects", 0);
    *(ptr_u *)&g_149164f48 = v1;
    *(uint8_t *)&g_149164f50 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x4b3eba38);
    *(uint16_u *)&g_149164f52 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x212469a4, 0, 56);
    *(uint16_u *)&g_149164f54 = (uint16_t)sub_1408e8930(0x63031fb5, 0);
    *(uint16_u *)&g_149164f56 = (uint16_t)sub_1408e8930(0xf9e57154, 3);
    return;
}

void sub_145bc0160(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_145bc0160_32 *v3;

    v1 = *(uint32_u *)&g_148d3b8d4;
    if (__builtin_expect(!!(v1 <= 1), 1)) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            *(v256_u *)(g_148d3b8e8 + v2) = v256(0, 0, 0, 0);
            *(v256_u *)(g_148d3b8d8 + v2) = v256(0, 0, 0, 0);
            if (v2 == 48) {
                *(uint32_u *)&g_148d3b8d4 = 2;
                return;
            }
            v2 = v2 + 48;
        }
    }
    if (v1 == 2) {
        *(uint32_u *)&g_148d3b8d4 = 2;
        return;
    }
    v3 = (struct s_145bc0160_32 *)&g_148d3b938;
    v4 = (uint64_t)v1 * 48 - 96;
    do {
        v3->f0x24_32 = 0;
        v5 = v3->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x20_32 = 0;
        v3->f0x28_64 = 0;
        v3->f0x14_32 = 0;
        v6 = v3->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v3->f0x10_32 = 0;
        v3->f0x18_64 = 0;
        sub_145ede260(v3);
        v3 = (void *)v3 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    *(uint32_u *)&g_148d3b8d4 = 2;
    return;
}

void sub_145bc0230(struct s_145bc0230_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v12, v15, v17, v19, v21, v22;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v16, *v18, *v20;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 * 112;
        v3 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = v6 + 48;
                *(uint128_t *)v6 = *(uint128_t *)v7;
                *(uint128_t *)(v6 + 16) = *(uint128_t *)(v7 + 16);
                *(uint128_t *)(v6 + 32) = *(uint128_t *)(v7 + 32);
                *(uint128_u *)v8 = 0;
                sub_1423d1f20(v8, v7 + 48);
                v9 = v6 + 64;
                *(uint128_u *)v9 = 0;
                sub_14257fb80(v9, v7 + 64);
                v10 = v6 + 80;
                *(uint128_u *)v10 = 0;
                sub_14257fb80(v10, v7 + 80);
                v11 = v6 + 96;
                *(uint128_u *)v11 = 0;
                sub_1435ccfc0(v11, v7 + 96);
            }
            v5 = v5 + 112;
        } while (v4 != v5);
        v12 = 0;
        do {
            v13 = v3 + v12;
            *(uint32_u *)(v13 + 100) = 0;
            v14 = v13 + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 96) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(v13 + 84) = 0;
            v16 = v13 + 88;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v13 + 80) = 0;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)(v13 + 68) = 0;
            v18 = v13 + 72;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v13 + 64) = 0;
            *(uint64_u *)v18 = 0;
            *(uint32_u *)(v13 + 52) = 0;
            v20 = v13 + 56;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v13 + 48) = 0;
            *(uint64_u *)v20 = 0;
            v12 = v12 + 112;
        } while (v4 != v12);
    }
    v22 = a1->f0x8_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_145bc03f0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_148d3b85c;
    if (__builtin_expect(!!(v1 <= 1), 1)) {
        v2 = (uint64_t)v1 * 56;
        for (;;) {
            *(v256_u *)(g_148d3b870 + v2) = v256(0, 0, 0, 0);
            *(uint32_u *)(g_148d3b890 + v2) = 0x3fffff;
            if (v2 == 56) {
                *(uint32_u *)&g_148d3b85c = 2;
                return;
            }
            v2 = v2 + 56;
        }
    }
    if (v1 == 2) {
        *(uint32_u *)&g_148d3b85c = 2;
        return;
    }
    v3 = (uint64_t)v1 * 56 - 112;
    v4 = 0;
    do {
        *(uint32_u *)(g_148d3b8f4 + v4) = 0;
        v5 = v4 + (uint64_t)g_148d3b8f8;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(g_148d3b8f0 + v4) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(g_148d3b8e4 + v4) = 0;
        v7 = v4 + (uint64_t)g_148d3b8e8;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(g_148d3b8e0 + v4) = 0;
        *(uint64_u *)v7 = 0;
        v4 = v4 + 56;
    } while (v3 != v4);
    *(uint32_u *)&g_148d3b85c = 2;
    return;
}
