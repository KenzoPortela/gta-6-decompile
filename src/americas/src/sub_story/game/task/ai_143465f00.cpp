#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_1416708a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b8f0.h"
#include "americas/src/sub_story/game/control/control_1417f39a0.h"
#include "americas/src/sub_story/game/network/network_14184c620.h"
#include "americas/src/sub_story/game/scene/scene_1418f5e20.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e000.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2a740.h"
#include "americas/src/sub_story/game/physics/physics_141c74450.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a200.h"
#include "americas/src/sub_story/game/network/network_141df47f0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457c5810.h"
#include "americas/src/sub_story/game/audio/audio_14580e3c0.h"
#include "americas/src/sub_story/game/network/network_1458668c0.h"
#include "americas/src/sub_story/game/network/network_145916850.h"
#include "americas/src/sub_story/game/network/network_145916900.h"
#include "americas/src/sub_story/game/network/network_145916910.h"
#include "americas/src/sub_story/game/network/network_145916940.h"
#include "americas/src/sub_story/game/network/network_145916960.h"
#include "americas/src/sub_story/game/network/network_145916980.h"
#include "americas/src/sub_story/game/network/network_1459169b0.h"
#include "americas/src/sub_story/game/network/network_1459169e0.h"
#include "americas/src/sub_story/game/network/network_145916a70.h"
#include "americas/src/sub_story/game/network/network_145916b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9610.h"
#include "americas/src/sub_story/game/task/ai_145c1ecf0.h"
#include "americas/src/sub_story/game/task/ai_145c1ed20.h"

void sub_143465f00(void)
{
    uint64_t v1, v4, v6, v9, v10, v11;
    void *v2, *v8;
    uint32_t v3;
    struct s_143465f00_32 *v5, *v7;

    sub_143466a70(((struct s_140003fc0_0 *)(&g_1487651f8)));
    v1 = *(uint64_u *)&g_148765200;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1487651f8 = 0;
    *(uint64_u *)&g_148765200 = 0;
    v2 = *(ptr_u *)&g_1487651f0;
    v3 = *(uint32_u *)&g_1487651e8;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 2192 + (uint64_t)v2;
        v5 = ((struct s_143465f00_32 *)(((char *)(v2)) + 40));
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b12;
                *(uint8_t *)v8 = 128;
                if (v7->f0x1a_16 != 0) {
                    v9 = v7->f0x10_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                sub_143466c00(v7);
                v10 = v7->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
            continue_b12:
                v6 = v6 + 1;
                v7 = ((struct s_143465f00_32 *)(((char *)((void *)v7)) + 136));
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 2192;
            v5 = ((struct s_143465f00_32 *)(((char *)((void *)v5)) + 2192));
        } while ((uint64_t)v2 != v4);
        v2 = *(ptr_u *)&g_1487651f0;
    }
    *(uint32_u *)&g_1487651ec = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1487651e8 = 0;
    *(uint64_u *)&g_1487651f0 = 0;
    sub_143466fb0(((struct s_140003fc0_0 *)(&g_1487651d0)));
    v11 = *(uint64_u *)&g_1487651d8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_1487651d8 = 0;
    return;
}

void sub_143466040(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1487653c8))->dtor(); return;
}

void sub_143466050(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a02dfd8 = (void *)&g_146411960;
    sub_145bb9610(((struct s_140003fc0_0 *)(&g_14a02e288)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(&g_14a02e278)));
    if (*(uint16_u *)&g_14a02e10a != 0) {
        v1 = *(uint64_u *)&g_14a02e100;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dfd8))->dtor(); return;
}

void sub_1434660b0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_148efa018 = (void *)&g_146411e30;
    if (*(uint16_u *)&g_148efa0f2 != 0) {
        v1 = *(uint64_u *)&g_148efa0e8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_148efa0e2 != 0) {
        v2 = *(uint64_u *)&g_148efa0d8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_148efa018))->dtor(); return;
}

void sub_143466110(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765650))->dtor(); return;
}

void sub_143466120(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765698))->dtor(); return;
}

void sub_143466130(void)
{
    uint64_t v1;

    sub_140f45470(((struct s_140f45470_0 *)(&g_148765718)));
    v1 = *(uint64_u *)&g_148765720;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148765720 = 0;
    return;
}

void sub_143466170(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14908fd00))->dtor(); return;
}

void sub_143466180(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e449c0))->dtor(); return;
}

void sub_143466190(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765730))->dtor(); return;
}

uint64_t sub_1434661a0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148765748))->dtor();
}

void sub_1434661b0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148765788))->dtor(); return;
}

void sub_1434661c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1487657d0))->dtor(); return;
}

void sub_1434661d0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1492debb0 = (void *)&g_146417b50;
    sub_141df47f0(((struct s_140003fc0_0 *)(&g_1492deea0)));
    v1 = *(uint64_u *)&g_1492deea8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492deea8 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492debb0))->dtor(); return;
}

struct class_14659e650 *sub_143466220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b39190));
}

struct s_145916850_0 *sub_143466230(void)
{
    struct s_145916850_0 *v1;

    v1 = (struct s_145916850_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(736, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916850(v1);
    }
    return v1;
}

void sub_143466260(uint64_t a1, struct s_145916850_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916850(a2); return;
    }
    return;
}

void sub_143466270(uint64_t a1, struct s_143466270_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a2)) + 656;
    sub_145bb9610(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 672)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(v1)));
    if (a2->f0x122_16 != 0) {
        v2 = a2->f0x118_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1434662c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38b40));
}

struct s_1459169b0_0 *sub_1434662d0(void)
{
    struct s_1459169b0_0 *v1;

    v1 = (struct s_1459169b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459169b0(v1);
    }
    return v1;
}

void sub_143466300(uint64_t a1, struct s_1459169b0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459169b0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466310(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38a28));
}

struct s_145916980_0 *sub_143466320(void)
{
    struct s_145916980_0 *v1;

    v1 = (struct s_145916980_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916980(v1);
    }
    return v1;
}

void sub_143466350(uint64_t a1, struct s_145916980_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916980(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466360(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38920));
}

struct class_14659e650 *sub_143466370(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b388b8));
}

struct s_145916960_0 *sub_143466380(void)
{
    struct s_145916960_0 *v1;

    v1 = (struct s_145916960_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916960(v1);
    }
    return v1;
}

void sub_1434663b0(uint64_t a1, struct s_145916960_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916960(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1434663c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b386f8));
}

struct s_1459169e0_0 *sub_1434663d0(void)
{
    struct s_1459169e0_0 *v1;

    v1 = (struct s_1459169e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(140, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459169e0(v1);
    }
    return v1;
}

void sub_143466400(uint64_t a1, struct s_1459169e0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459169e0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b38040));
}

void sub_143466420(uint64_t a1, struct s_140b7c7b0_0 *a2)
{
    sub_145bb9610(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    sub_140b7c7b0(a2); return;
}

struct class_14659e650 *sub_143466440(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37ed8));
}

void *sub_143466450(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)v1 = 0;
        sub_14580e3c0(((char *)(v1)) + 4);
        *(uint128_u *)(((char *)(v1)) + 16) = 0;
    }
    return v1;
}

struct class_14659e650 *sub_143466490(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37d88));
}

struct s_14184c630_0 *sub_1434664a0(void)
{
    struct s_14184c630_0 *v1;

    v1 = (struct s_14184c630_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_14184c630(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1434664d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37cc8));
}

struct class_14659e650 *sub_1434664e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37bd0));
}

struct s_14168b900_0 *sub_1434664f0(void)
{
    struct s_14168b900_0 *v1;

    v1 = (struct s_14168b900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_14168b900(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143466520(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37b10));
}

void *sub_143466530(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14580e3c0(v1);
    }
    return v1;
}

void sub_143466560(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14580e3c0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466570(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37a40));
}

struct s_145916a70_0 *sub_143466580(void)
{
    struct s_145916a70_0 *v1;

    v1 = (struct s_145916a70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916a70(v1);
    }
    return v1;
}

void sub_1434665b0(uint64_t a1, struct s_145916a70_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916a70(a2); return;
    }
    return;
}

void sub_1434665c0(uint64_t a1, struct s_1434665c0_1 *a2)
{
    uint64_t v1;

    if (a2->f0xea_16 != 0) {
        v1 = a2->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1434665e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b375a0));
}

struct s_145916b10_0 *sub_1434665f0(void)
{
    struct s_145916b10_0 *v1;

    v1 = (struct s_145916b10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916b10(v1);
    }
    return v1;
}

void sub_143466620(uint64_t a1, struct s_145916b10_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916b10(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37338));
}

struct s_1417f39a0_0 *sub_143466640(void)
{
    struct s_1417f39a0_0 *v1;

    v1 = (struct s_1417f39a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457c5810(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143466670(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b37070));
}

struct s_1417f39a0_0 *sub_143466680(void)
{
    struct s_1417f39a0_0 *v1;

    v1 = (struct s_1417f39a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_1417f39a0(v1);
    }
    return v1;
}

void sub_1434666b0(uint64_t a1, struct s_1417f39a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417f39a0(a2); return;
}

struct class_14659e650 *sub_1434666c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36f20));
}

void *sub_1434666d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916900(v1);
    }
    return v1;
}

void sub_143466700(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916900(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466710(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36ec0));
}

struct s_145916910_0 *sub_143466720(void)
{
    struct s_145916910_0 *v1;

    v1 = (struct s_145916910_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916910(v1);
    }
    return v1;
}

void sub_143466750(uint64_t a1, struct s_145916910_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916910(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466760(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36da0));
}

struct s_145916940_0 *sub_143466770(void)
{
    struct s_145916940_0 *v1;

    v1 = (struct s_145916940_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145916940(v1);
    }
    return v1;
}

void sub_1434667a0(uint64_t a1, struct s_145916940_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145916940(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1434667b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36cf0));
}

void sub_1434667c0(uint64_t a1, struct s_1434667c0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 40;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 80;
                    v14 = 0;
                    do {
                        sub_140164010(((void *)(*(uint64_u *)(((char *)(v10)) + v14))));
                        v14 = v14 + 80;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 656;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1434668b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36bc8));
}

void *sub_1434668c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(uint64_u *)(((char *)(v1)) + 16) = 0x3f00000000000000;
        *(uint64_u *)(((char *)(v1)) + 24) = 0;
    }
    return v1;
}

uint128_t sub_143466900(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f00000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143466920(uint64_t a1, struct s_143466920_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 80;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143466980(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36a88));
}

struct s_1416708b0_0 *sub_143466990(void)
{
    struct s_1416708b0_0 *v1;

    v1 = (struct s_1416708b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1416708b0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1434669c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36888));
}

struct s_145c1ed20_0 *sub_1434669d0(void)
{
    struct s_145c1ed20_0 *v1;

    v1 = (struct s_145c1ed20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c1ed20(v1);
    }
    return v1;
}

void sub_143466a00(uint64_t a1, struct s_145c1ed20_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c1ed20(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143466a10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36778));
}

struct class_14659e650 *sub_143466a20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b366a8));
}

struct s_1418f5e30_0 *sub_143466a30(void)
{
    struct s_1418f5e30_0 *v1;

    v1 = (struct s_1418f5e30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1418f5e30(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143466a60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b365c8));
}

struct s_143466a70_0 *sub_143466a70(struct s_143466a70_0 *a1)
{
    uint32_t v1, v11, v21;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v5, v12, v14, v22, v23;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b21;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + (v5 << 5);
            v8 = ((char *)(v7)) + 24;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 16;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 656 + (uint64_t)v9;
                do {
                    v13 = ((char *)(v9)) + 16;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v9)) + v14;
                        if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b15;
                        *(uint8_t *)v15 = 128;
                        v16 = ((char *)(v13)) + v14 * 40;
                        v17 = ((char *)(v16)) + 8;
                        v18 = ((char *)(v16)) + 16;
                        v19 = *(ptr_u *)v18;
                        v20 = ((char *)(v16)) + 12;
                        v21 = *(uint32_u *)v20;
                        if (v21 != 0) {
                            v22 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
                            v23 = 0;
                            do {
                                sub_140164010(((void *)(*(uint64_u *)(((char *)(v19)) + v23))));
                                v23 = v23 + 80;
                            } while (v22 != v23);
                            v19 = *(ptr_u *)v18;
                        }
                        *(uint32_u *)v20 = 0;
                        if (v19 != NULL) {
                            sub_144d9c130(((uint64_t)(v19)));
                        }
                        *(uint32_u *)v17 = 0;
                        *(uint64_u *)v18 = 0;
                    continue_b15:
                        v14 = v14 + 1;
                    } while (v14 != 16);
                    v9 = ((char *)(v9)) + 656;
                } while ((uint64_t)v9 != v12);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 20) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b21:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 528;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_143466c00(struct s_143466c00_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 24)));
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 48)));
            v9 = ((char *)(v5)) + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 72)));
            v12 = ((char *)(v5)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 96)));
            v15 = ((char *)(v5)) + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 120)));
            v18 = ((char *)(v5)) + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 144)));
            v21 = ((char *)(v5)) + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 168)));
            v24 = ((char *)(v5)) + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 192)));
            v27 = ((char *)(v5)) + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 216)));
            v30 = ((char *)(v5)) + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 240)));
            v33 = ((char *)(v5)) + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 264)));
            v36 = ((char *)(v5)) + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 288)));
            v39 = ((char *)(v5)) + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 312)));
            v42 = ((char *)(v5)) + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 336)));
            v45 = ((char *)(v5)) + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 360)));
            v48 = ((char *)(v5)) + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_141975370(((struct s_140003fc0_0 *)(((char *)(v5)) + 384)));
        v51 = ((char *)(v5)) + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_143466fb0(struct s_143466fb0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 592;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 592;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14659e650 *sub_1434670e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b36428));
}

struct s_145c1ed20_0 *sub_1434670f0(void)
{
    struct s_145c1ed20_0 *v1;

    v1 = (struct s_145c1ed20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c1ecf0(v1);
    }
    return v1;
}

void sub_143467120(uint64_t a1, struct s_145c1ed20_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c1ecf0(a2); return;
    }
    return;
}

void sub_143467130(uint64_t a1, struct s_143467130_1 *a2)
{
    uint64_t v1, v4, v6, v9, v10, v11;
    void *v2, *v8;
    uint32_t v3;
    struct s_143467130_32 *v5, *v7;

    sub_143466a70(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)));
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    v2 = (void *)a2->f0x48_64;
    v3 = a2->f0x40_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 2192 + (uint64_t)v2;
        v5 = ((struct s_143465f00_32 *)(((char *)(v2)) + 40));
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b12;
                *(uint8_t *)v8 = 128;
                if (v7->f0x1a_16 != 0) {
                    v9 = v7->f0x10_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                sub_143466c00(v7);
                v10 = v7->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
            continue_b12:
                v6 = v6 + 1;
                v7 = ((struct s_143465f00_32 *)(((char *)((void *)v7)) + 136));
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 2192;
            v5 = ((struct s_143465f00_32 *)(((char *)((void *)v5)) + 2192));
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    sub_143466fb0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 40)));
    v11 = a2->f0x30_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a2->f0x30_64 = 0;
    return;
}
