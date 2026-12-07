#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b8b0.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9f0.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_140c3b580(struct s_140c3b580_0 *a1)
{
    struct s_140c3b580_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v12;
    void *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452d2330_0 *v10;
    uint32_t v11;
    struct s_1450cb0e0_0 *v13;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_140f97170(a1);
    }
    sub_140c3b9a0(a1);
    sub_140c3b9f0(a1);
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2464)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2440)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2416)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2384)));
    a1->f0x908_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x920_64 != 0) {
        v1 = (struct s_140c3b580_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2312)));
        if (v1 != NULL) {
            v2 = a1->f0x918_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x910_64 + (v3 << 2)), a1->f0x920_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x918_16 = 0;
    a1->f0x928_64 = 0;
    a1->f0x908_64 = (uint64_t)&g_146187b70;
    if (a1->f0x91a_16 != 0) {
        v4 = a1->f0x910_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x8c0_64 = 8;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 2176)))->dtor_7();
    sub_140c3b8b0(((struct s_140c3b940_0 *)(((char *)((void *)a1)) + 2016)));
    a1->f0x78c_32 = 0;
    v5 = a1->f0x790_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x788_32 = 0;
    a1->f0x790_64 = 0;
    a1->f0x75c_32 = 0;
    v6 = a1->f0x760_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x758_32 = 0;
    a1->f0x760_64 = 0;
    v7 = (void *)a1->f0x740_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    v8 = (struct s_1450cb0e0_0 *)a1->f0x6d0_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 1744);
    }
    a1->f0x6d0_64 = 0;
    v9 = (struct s_1452e2b10_0 *)a1->f0x678_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, a1->f0x670_16);
    }
    a1->f0x678_64 = 0;
    sub_140c3b040(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1536)));
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1488)));
    v10 = (struct s_1452d2330_0 *)a1->f0x560_64;
    v11 = a1->f0x55c_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        do {
            sub_1452d2330(v10);
            v10 = ((struct s_1452d2330_0 *)(((char *)((void *)v10)) + 24));
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (struct s_1452d2330_0 *)a1->f0x560_64;
    }
    a1->f0x55c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x558_32 = 0;
    a1->f0x560_64 = 0;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1360)));
    v13 = (struct s_1450cb0e0_0 *)a1->f0x538_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 1336);
    }
    a1->f0x538_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 1212);
    sub_144fefc30(((char *)((void *)a1)) + 1208);
    sub_144fefc30(((char *)((void *)a1)) + 1204);
    sub_144fefc30(((char *)((void *)a1)) + 1200);
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->dtor(); return;
}
