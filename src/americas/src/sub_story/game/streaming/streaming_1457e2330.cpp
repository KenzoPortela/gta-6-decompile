#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457e2330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_140430460.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff940.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fce7d0.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/network/network_141956af0.h"
#include "americas/src/sub_story/game/network/network_141956b90.h"
#include "americas/src/sub_story/game/network/network_141957040.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/audio/audio_141ff4890.h"
#include "americas/src/sub_story/game/peds/peds_142006cc0.h"
#include "americas/src/sub_story/game/audio/audio_1429edad0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9140.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e2ed0.h"

void sub_1457e2330(uint32_t a1)
{
    struct class_1463d5c38 *v1;
    struct class_1463d5c38 *v2;
    struct class_146194cc0 *v3;
    uint8_t local_70[15];
    uint8_t local_61[89];

    sub_1457e2430(a1);
    if (__builtin_expect(!!(a1 != 32), 0)) {
        if (a1 != 2) {
            return;
        }
        *(uint8_t *)&g_148011520 = 1;
        *(uint8_t *)&g_148011521 = 1;
        v1 = (struct class_1463d5c38 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
        if (v1 != NULL) {
            ((struct class_1463d5c38 *)(v1))->ctor();
            v1->vt = ((struct class_1463d5c38_vtbl *)((void *)&g_1463d5c38));
        }
        *(ptr_u *)&g_149e39e10 = v1;
        sub_1457e2b10();
        sub_1457e2470();
        sub_141956af0();
        sub_1457e24d0();
        sub_1457e2550();
        sub_1457e2890();
        sub_1457e26d0();
        sub_1457e2650();
        sub_1457e25d0();
        sub_1457e2750();
        sub_1457e27f0();
        v2 = ((struct class_1463d5c38 *)(*(ptr_u *)&g_149e39e10));
        if (v2->f0x10_64 == 0) {
            v2->f0x8_64 = 0;
            v2->f0x10_64 = (uint64_t)sub_1419c6150;
            v3 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v3->vt->vf27(v3, ((char *)((void *)v2)) + 8); return;
        }
        return;
    }
    *(ptr_u *)((uint64_t)local_61 & 0xfffffffffffffff0) = (void *)sub_143201dd0;
    *(ptr_u *)&local_61[65] = (void *)sub_1429edad0;
    *(ptr_u *)&local_61[73] = (void *)sub_145220e00;
    *(uint64_u *)&local_61[81] = 0;
    sub_141b17440(0xc4d5d2dd71a885f4, ((struct s_14006be10_32 *)(local_70)));
    return;
}

void sub_1457e2430(uint32_t a1)
{
    struct s_1457e2d30_0 *v1;

    if (a1 == 2) {
        v1 = (struct s_1457e2d30_0 *)sub_144f97130(1648);
        if (v1 != NULL) {
            sub_1457e2d30(v1);
        }
        *(ptr_u *)&g_149dc5d28 = v1;
    }
    return;
}

void sub_1457e2470(void)
{
    sub_1457e2ed0(((struct s_141957040_0 *)(*(uint64_u *)&g_149dc5d28)));
    sub_141957040(((struct s_141957040_0 *)(*(uint64_u *)&g_149dc5d28))); return;
}

struct class_1463d5c38 *class_1463d5c38::ctor()
{
    this->vt = ((struct class_1463d5c38_vtbl *)((void *)&g_1463d5c38));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    sub_1457e2930(((struct s_140fce7d0_0 *)(((char *)((void *)this)) + 48)));
    return this;
}

void sub_1457e24d0(void)
{
    uint8_t local_78[34];
    uint8_t local_48[64];

    if (*(uint32_u *)&g_148011f58 == 0) {
        *(uint64_u *)local_78 = 0x765c7d5f;
        *(uint16_u *)&local_78[8] = 7938;
        *(uint64_u *)&local_78[12] = 0xaf65ca97;
        *(uint16_u *)&local_78[20] = 7936;
        *(uint64_u *)&local_78[24] = 0x70977dd5;
        *(uint16_u *)&local_78[32] = 7938;
        ((struct class_146727740 *)((struct class_146727740 *)local_48))->ctor_2(3, local_78, 1);
        sub_144db8f30(((struct class_14667a880 *)(local_48)), ((struct s_140075a70_38 *)(&g_148011f28)));
    }
    return;
}

void sub_1457e2550(void)
{
    uint8_t local_78[34];
    uint8_t local_48[64];

    if (*(uint32_u *)&g_148011f10 == 0) {
        *(uint64_u *)local_78 = 0x765c7d5f;
        *(uint16_u *)&local_78[8] = 7938;
        *(uint64_u *)&local_78[12] = 0xaf65ca97;
        *(uint16_u *)&local_78[20] = 7936;
        *(uint64_u *)&local_78[24] = 0x70977dd5;
        *(uint16_u *)&local_78[32] = 7938;
        ((struct class_146727740 *)((struct class_146727740 *)local_48))->ctor_2(3, local_78, 1);
        sub_144db8f30(((struct class_14667a880 *)(local_48)), ((struct s_140075a70_38 *)(&g_148011ee0)));
    }
    return;
}

void sub_1457e25d0(void)
{
    struct s_1457e25d0_32 *v1;
    struct s_1457e25d0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_1457e25d0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x918dbd5a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 96);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492de7c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1457e2650(void)
{
    struct s_1457e2650_32 *v1;
    struct s_1457e2650_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_1457e2650_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xfe33769b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 624);
    }
    v4 = local_10;
    *(ptr_u *)&g_1492dd8e0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1457e26d0(void)
{
    struct s_1457e26d0_32 *v1;
    struct s_1457e26d0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_1457e26d0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x236d32dd, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 192);
    }
    v4 = local_10;
    *(ptr_u *)&g_148011fd8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_1457e2750(void)
{
    struct s_1457e2750_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_1457e2750_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x3cf9c7e1, 1);
    v5 = sub_1450cef40(v2, v3, 0x3cf9c7e1, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 225), 225);
    v6 = (struct s_1457e2750_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 112);
    }
    v7 = local_18;
    *(ptr_u *)&g_148012788 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_1457e27f0(void)
{
    struct s_1457e27f0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_1457e27f0_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xd524d4fd, 1);
    v5 = sub_1450cef40(v2, v3, 0xd524d4fd, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 253), 253);
    v6 = (struct s_1457e27f0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 256);
    }
    v7 = local_18;
    *(ptr_u *)&g_1480114b8 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_1457e2890(void)
{
    struct s_1457e2890_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_1457e2890_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xbb6f142, 1);
    v5 = sub_1450cef40(v2, v3, 0xbb6f142, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 66), 66);
    v6 = (struct s_1457e2890_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 192);
    }
    v7 = local_18;
    *(ptr_u *)&g_148012308 = v6;
    sub_144fd9d80(v7);
    return;
}

struct s_1457e2930_0 *sub_1457e2930(struct s_1457e2930_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 127;
    a1->f0x30_64 = 127;
    a1->f0x38_64 = 0;
    a1->f0x40_16 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_16 = 0;
    a1->f0x58_64 = 0;
    a1->f0x64_32 = 0;
    sub_1457e29d0();
    sub_1457e2a70();
    sub_141956b90(((struct s_140003fc0_0 *)(v1)), *(uint32_u *)(*(uint64_u *)&g_148012738 + 12));
    v2 = (uint64_t)*(uint32_u *)(*(uint64_u *)&g_148012738 + 12) << 1;
    a1->f0x38_64 = sub_144f97130(v2);
    a1->f0x48_64 = sub_144f97130(v2);
    a1->f0x58_64 = sub_144f97130(v2);
    return a1;
}

void sub_1457e29d0(void)
{
    struct s_1457e29d0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_1457e29d0_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xb4eb291a, 1);
    v5 = sub_1450cef40(v2, v3, 0xb4eb291a, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 26), 26);
    v6 = (struct s_1457e29d0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 80);
    }
    v7 = local_18;
    *(ptr_u *)&g_148012738 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_1457e2a70(void)
{
    struct s_1457e2a70_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_1457e2a70_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x869f8679, 1);
    v5 = sub_1450cef40(v2, v3, 0x869f8679, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 121), 121);
    v6 = (struct s_1457e2a70_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 64);
    }
    v7 = local_18;
    *(ptr_u *)&g_148012740 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_1457e2b10(void)
{
    *(uint64_u *)&g_1480115c0 = 0xc0490fdbc0490fdb;
    *(uint64_u *)(((char *)((void *)&g_1480115c0)) + 8) = 0xc0490fdbc0490fdb;
    *(uint64_u *)&g_148011660 = 0xc0490fdbc0490fdb;
    *(uint64_u *)(((char *)((void *)&g_148011660)) + 8) = 0xc0490fdbc0490fdb;
    *(uint64_u *)&g_148011560 = 0x3f0000003ecccccd;
    *(uint64_u *)(((char *)((void *)&g_148011560)) + 8) = 0x3ecccccd00000000;
    *(uint64_u *)&g_148011570 = 0x3f0000003ecccccd;
    *(uint64_u *)(((char *)((void *)&g_148011570)) + 8) = 0x3ecccccd00000000;
    *(uint64_u *)&g_148011670 = 0x40490fdb40490fdb;
    *(uint64_u *)&g_1480115a0 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_148011670)) + 8) = 0x40490fdb40490fdb;
    *(uint64_u *)&g_1480115d0 = 0x40490fdb40490fdb;
    *(uint64_u *)(((char *)((void *)&g_1480115d0)) + 8) = 0x40490fdb40490fdb;
    *(v256_u *)&g_148011620 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148011640 = 0x3ecccccd3ecccccd;
    *(uint64_u *)(((char *)((void *)&g_148011640)) + 8) = 0x3f80000000000000;
    *(v256_u *)&g_148011580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1480115f0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_148011618 = 0;
    *(uint64_u *)&g_148011680 = 0x3f8000003ca3d70a;
    *(uint64_u *)(((char *)((void *)&g_148011680)) + 8) = 0x3f80000000000000;
    *(uint8_t *)&g_148011658 = 0;
    return;
}

void sub_1457e2bc0(struct s_1457e2bc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10;
    uint32_t v2;
    void *v7, *v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 5;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = a1->f0x8_64 + 30;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b14;
            v8 = (void *)(v4 + v6);
            *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) - 22);
            *(uint64_u *)v7 = *(uint64_u *)(((char *)(v8)) - 30);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v5;
            if (v9 == 0) {
                *(uint32_u *)(((char *)(v7)) + 12) = 0;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = *(uint32_u *)(((char *)(v8)) - 18);
            *(uint8_t *)(((char *)(v7)) + 18) = *(uint8_t *)(((char *)(v8)) - 12);
            *(uint16_u *)(((char *)(v7)) + 16) = *(uint16_u *)(((char *)(v8)) - 14);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v5;
            }
            if (v9 == 0) {
                *(uint8_t *)(((char *)(v7)) + 19) = 0;
            }
            *(uint8_t *)(((char *)(v7)) + 19) = *(uint8_t *)(((char *)(v8)) - 11);
            *(uint8_t *)(((char *)(v7)) + 20) = *(uint8_t *)(((char *)(v8)) - 10);
            *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)(((char *)(v8)) - 6);
            *(uint16_u *)(((char *)(v7)) + 28) = *(uint16_u *)(((char *)(v8)) - 2);
            *(uint8_t *)(((char *)(v7)) + 30) = *(uint8_t *)v8;
        continue_b14:
            v6 = v6 + 32;
        } while (v3 != v6);
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_1457e2d30_0 *sub_1457e2d30(struct s_1457e2d30_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x240_64 = 0;
    a1->f0x248_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2d8_32 = 0;
    a1->f0x360_64 = 0;
    a1->f0x368_32 = 0;
    a1->f0x3f0_64 = 0;
    a1->f0x3f8_32 = 0;
    a1->f0x480_64 = 0;
    a1->f0x488_32 = 0;
    a1->f0x510_64 = 0;
    a1->f0x518_32 = 0;
    a1->f0x5a0_64 = 0;
    a1->f0x5a8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x8b_32 = 0;
    a1->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0x11b_32 = 0;
    a1->f0x118_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x1ab_32 = 0;
    a1->f0x1a8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 448) = 0;
    a1->f0x23b_32 = 0;
    a1->f0x238_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 592) = 0;
    a1->f0x2cb_32 = 0;
    a1->f0x2c8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 736) = 0;
    a1->f0x35b_32 = 0;
    a1->f0x358_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 880) = 0;
    a1->f0x3eb_32 = 0;
    a1->f0x3e8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1024) = 0;
    a1->f0x47b_32 = 0;
    a1->f0x478_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1168) = 0;
    a1->f0x50b_32 = 0;
    a1->f0x508_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1312) = 0;
    a1->f0x59b_32 = 0;
    a1->f0x598_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1456) = 0;
    a1->f0x62b_32 = 0;
    a1->f0x628_32 = 0;
    sub_145741480(((char *)((void *)a1)) + 1584);
    *(v256_u *)(((char *)((void *)a1)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1616) = v256(0, 0, 0, 0);
    return a1;
}
