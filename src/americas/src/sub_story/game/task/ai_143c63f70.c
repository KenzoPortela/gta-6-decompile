#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c63f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143c63f70(struct class_146538870 *a1, uint128_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v6;
    struct s_143c63f70_32 *v3;
    float v4, v8, v9, v10, v11;
    struct s_143c63f70_33 *v7;
    void *v12;
    uint8_t local_5cc7[15];
    uint8_t local_5cb8[180];
    uint8_t local_5bf8[7000];

    __chkstk();
    if (a1->f0x75_8 != 1) {
        if (a1->f0x50_8 == 0) {
            v1 = 4;
            sub_145309ff0(a1, v1); return;
        }
        v2 = a1->f0x88_32;
        if (v2 == 0) {
            if ((uint8_t)sub_143c64180(a1->f0x20_32) != 0) {
                return;
            }
            sub_143c641c0(a1);
            sub_140edc170(local_5cb8, a2);
            *(uint32_u *)&local_5bf8[16] = 0x3f800000;
            *(uint32_u *)&local_5bf8[6984] = 0x437f0000;
            *(uint64_u *)&local_5bf8[6992] = 0x4120000041200000;
            *(uint32_u *)&local_5cb8[176] = 0;
            *(uint32_u *)&local_5bf8[6960] = 0;
            v3 = (struct s_143c63f70_32 *)a1->f0x80_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v4 = 0.0f;
            } else {
                sub_1453a7f50(v3, local_5cc7);
                v5 = *(uint64_u *)local_5cc7;
                *(uint64_u *)&local_5bf8[7] = *(uint64_u *)&local_5cc7[7];
                *(uint64_u *)local_5bf8 = v5;
                v6 = *(uint32_u *)(a1->f0x80_64 + 24);
                *(uint32_u *)&local_5bf8[6972] = v6;
                v4 = as_f32(v6);
            }
            v7 = (struct s_143c63f70_33 *)a1->f0x78_64;
            if (v7 == NULL) {
                v8 = 0.0f;
                v9 = f32_max_x86(v4, v8) * 0.017453292f;
            } else {
                sub_1453a7ea0(v7, local_5bf8);
                v10 = v7->f0x20_f32;
                if (!(v4 > 0.0f) || !(v10 > 0.0f)) {
                    v11 = v10;
                    v9 = f32_max_x86(v4, v11) * 0.017453292f;
                } else {
                    v9 = f32_min_x86(v4, v10) * 0.017453292f;
                }
            }
            *(float_u *)&local_5bf8[6972] = v9;
            *(uint8_t *)&local_5bf8[8] = *(uint8_t *)&local_5bf8[8] | 0xc;
            *(uint128_t *)&local_5cb8[16] = *(uint128_t *)((void *)a1 + 96);
            v12 = (void *)a1 + 48;
            *(uint128_t *)&local_5cb8[32] = *(uint128_t *)v12;
            *(uint128_t *)&local_5cb8[48] = *(uint128_t *)v12;
            a1->f0x88_32 = (uint32_t)sub_140edb980(local_5cb8);
        } else if ((uint32_t)sub_140b8fe70(v2, 0) == 1) {
            if ((uint32_t)sub_143a8eaf0(a1->f0x88_32, 0) == 0) {
                v1 = 4;
                sub_145309ff0(a1, v1); return;
            }
            v1 = 1;
            sub_145309ff0(a1, v1); return;
        }
        return;
    }
    v1 = 0;
    sub_145309ff0(a1, v1); return;
}

void sub_143c64160(struct class_146538870 *a1)
{
    sub_140beae00(a1); return;
}

void sub_143c64170(struct class_146538870 *a1)
{
    if (a1->f0x75_8 != 1) {
        return;
    }
    sub_145309ff0(a1, 0); return;
}

int8_t sub_143c64180(uint32_t a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1) {
        v2 = 1;
    } else {
        if (v1 > *(uint32_u *)&g_1492db2b4) {
            *(uint32_u *)&g_1492db2b4 = v1 + 1000;
            *(uint32_u *)&g_1492db2b0 = 0;
            return 0;
        }
        v3 = *(uint32_u *)&g_1492db2b0;
        v2 = v3 > 2;
    }
    return v2;
}

void sub_143c641c0(struct class_146538870 *a1)
{
    uint32_t v1;

    a1->f0x20_32 = *(uint32_u *)&g_14abbef40 + 333;
    v1 = atomic_add32((uint64_t)&g_1492db2b0, 1);
    return;
}
