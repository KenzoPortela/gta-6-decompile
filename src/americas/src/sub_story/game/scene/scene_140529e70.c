#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529e70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_144adb630.h"
#include "americas/src/sub_story/game/camera/camera_1451cc290.h"

void sub_140529e70(struct class_1466d0f60 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;

    if (__builtin_expect(!!(a1->f0x190_16 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            sub_140529f20(*(uint64_u *)(a1->f0x188_64 + (v2 << 3)));
            v1 = a1->f0x190_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    if (__builtin_expect(!!(a1->f0x1c8_16 != 0), 0)) {
        v3 = 0;
        v4 = 0;
        do {
            sub_14052a000(a1->f0x1c0_64 + v3);
            v4 = v4 + 1;
            v3 = v3 + 88;
        } while (v4 < a1->f0x1c8_16);
        v1 = a1->f0x190_16;
    }
    if ((uint16_t)v1 != 0) {
        v5 = (void *)a1 + 448;
        v6 = 0;
        do {
            sub_140529f60(*(uint64_u *)(a1->f0x188_64 + (v6 << 3)), v5);
            v6 = v6 + 1;
        } while (v6 < a1->f0x190_16);
    }
    return;
}

void sub_140529f20(void *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_144adb630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1451cc290(a1, local_20);
    return;
}

void sub_140529f60(void *a1, struct s_140529f60_1 *a2)
{
    int32_t v1;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    local_74 = 0;
    if (__builtin_expect(!!(a2->f0x8_16 != 0), 0)) {
        for (;;) {
            *(ptr_u *)local_70 = a2;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_140308e20;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(ptr_u *)&local_70[8] = &local_74;
            sub_1451cc290(a1, local_60);
            v1 = local_74 + 1;
            local_74 = v1;
            if (v1 >= a2->f0x8_16) break;
        }
    }
    return;
}

void sub_14052a000(struct s_14052a000_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    uint32_t v4, v7;

    a1->f0x50_32 = 0;
    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v5 + 4;
            v7 = v4 ^ (uint32_t)((v4 >> 2) + (uint64_t)((v4 << 6) + *(uint32_u *)(v2 + v5)) + 0xffffffff9e3779b9);
            a1->f0x50_32 = v7;
            v4 = v7;
            v5 = v6;
        } while (v3 != v5);
    }
    return;
}
