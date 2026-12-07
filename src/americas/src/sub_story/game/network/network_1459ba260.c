#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ba260.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_1459ba260(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;
    struct s_1459ba260_32 *v8;
    int32_t v9;

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_1477d89f4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477d89f8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)v5 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    v8 = *(ptr_u *)&g_14abbeef0;
    *(uint32_u *)&g_1477d8a0c = 0;
    v9 = (uint32_t)sub_1450cef40(v8->f0x8_64, v8->f0x10_32, 0x9af473c7, 1);
    ((void (*)(FD_ANYARGS))sub_1459ba340)(&g_1477d89f0, (uint32_t)((v9 > 5000 ? v9 : 5000) + 7) & 0x7ffffff8, 199);
    if (*(uint32_u *)&g_1477bea28 <= 999) {
        sub_1459ba450(); return;
    }
    return;
}

void sub_1459ba340(struct s_1459ba340_0 *a1, uint32_t a2)
{
    struct s_1459ba340_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1459ba340_32 *)a1->f0x8_64;
    if (v1->f0x0_32 >= a2) {
        if (a1->f0x18_32 >= a2) {
            return;
        }
        sub_1455350b0((void *)a1 + 24, a2); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        if (a1->f0x18_32 >= a2) {
            return;
        }
        sub_1455350b0((void *)a1 + 24, a2); return;
    }
    v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    do {
        if (v1->f0x0_32 < a2) {
            sub_1459ba3b0(v1, a2);
        }
        v1 = (void *)v1 + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    if (a1->f0x18_32 >= a2) {
        return;
    }
    sub_1455350b0((void *)a1 + 24, a2); return;
}

void sub_1459ba3b0(struct s_1459ba3b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v6, v8;
    uint8_t v3;
    void *v4;

    v1 = a1->f0x14_32;
    v2 = a2;
    if (v1 <= 31) {
        v3 = 32 / (uint16_t)(uint8_t)v1;
        v2 = -(uint32_t)v3 & (uint32_t)(v2 + v3 - 1);
    }
    v4 = (void *)sub_144d9c140(a1->f0x10_32, (uint32_t)v2 * (uint64_t)v1);
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        memcpy(v4, a1->f0x8_64, a1->f0x14_32 * (uint64_t)v5);
    }
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v2;
    v7 = a1->f0x4_32;
    v8 = a1->f0x14_32;
    memset(v4 + v8 * v7, 0, ((uint32_t)v2 - v7) * v8); return;
}

void sub_1459ba450(void)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    uint32_t v3;

    v1 = sub_144d9c140(4, 4000);
    v2 = *(ptr_u *)&g_1477bea30;
    if (__builtin_expect(!!(*(uint32_u *)&g_1477bea2c != 0), 0)) {
        v3 = *(uint32_u *)&g_1477bea2c;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            v5 = 0;
            do {
                v6 = (void *)(v1 + v5);
                if (v6 != NULL) {
                    *(uint32_u *)v6 = *(uint32_u *)(v2 + v5);
                }
                v5 = v5 + 4;
            } while (v4 != v5);
            v2 = *(ptr_u *)&g_1477bea30;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1477bea30 = v1;
    *(uint32_u *)&g_1477bea28 = 1000;
    return;
}
