#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145831df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2700.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f27d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae57c0.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d4ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_145831df0(void)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_145831df0_32 *v4;
    int64_t v8;

    v1 = *(uint32_u *)&g_1492ab4a0;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1492ab498;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        if (v4->f0x10_8 == 1) {
            sub_145831e90(0, (void *)v4 + 16);
            v5 = *(uint32_u *)&g_1492ab4a0;
        }
        v4 = (struct s_145831df0_32 *)v4->f0x90_64;
        if (v4 != NULL) continue;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = *(ptr_u *)&g_1492ab498;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (((v4 == NULL) & (v8 < v5)) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

struct s_145831f20_0 *sub_145831e90(struct s_1450caf90_0 *a1, struct s_145831f20_2 *a2)
{
    struct s_145831f20_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_145831f20_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_145831f20(v1, a1, a2);
    }
    sub_140004b40(&g_149090178);
    v2 = *(uint32_u *)&g_1492ab4b4;
    if (v2 != *(uint32_u *)&g_1492ab4b0) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145831f90)((v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = *(uint32_u *)&g_1492ab4b4;
    }
    v5 = *(ptr_u *)&g_1492ab4b8;
    *(uint32_u *)&g_1492ab4b4 = v3 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149090178, __noarg);
    return v1;
}

struct s_145831f20_0 *sub_145831f20(struct s_145831f20_0 *a1, struct s_1450caf90_0 *a2, struct s_145831f20_2 *a3)
{
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = a3->f0x8_64;
    a1->f0x10_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, (void *)a1 + 16);
    }
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000bf800000;
    sub_141ae57c0(a1);
    return a1;
}

void sub_145831f90(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1492ab4b4;
    v3 = *(ptr_u *)&g_1492ab4b8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1492ab4b8 = v1;
    *(uint32_u *)&g_1492ab4b0 = a1;
    return;
}
