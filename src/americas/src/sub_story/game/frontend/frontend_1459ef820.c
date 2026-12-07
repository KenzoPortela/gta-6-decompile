#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/system/system_14204d070.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"

uint64_t sub_1459ef820(void)
{
    struct s_1459ef820_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_1459ef820_33 *v6;

    *(uint16_u *)&g_148fc01c0 = (uint16_t)sub_1408e8930(0xc77b9d70, 0);
    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = (int32_t)sub_1450cef40(v2, v3, 0x3b11ee1b, 1);
    v5 = (uint32_t)sub_1459ef8e0(0xffffffff) + v4;
    sub_1459ef930((int32_t)sub_1450cef40(v2, v3, 0xc315361c, 1) + v5);
    v6 = *(ptr_u *)&g_14abbeef0;
    v7 = (int32_t)sub_1450cef40(v6->f0x8_64, v6->f0x10_32, 0xa9cb1386, 1);
    return sub_1459ef9b0((uint32_t)sub_1459ef8e0(0xffffffff) + v7);
}

int32_t sub_1459ef8e0(int32_t a1)
{
    uint32_t v1;
    struct s_1459ef8e0_32 *v2;
    int32_t v3;

    if (a1 > -1) {
        v1 = a1;
    } else {
        v2 = *(ptr_u *)&g_14abbeef0;
        v1 = (uint32_t)sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x8da12117, 1);
    }
    v3 = (uint32_t)sub_14554c5b0() - v1;
    return ~(v3 >> 31) & v3;
}

void sub_1459ef930(uint64_t a1)
{
    sub_140004b40(&g_148fc01c8);
    *(uint64_u *)&g_148fc30f4 = 0;
    memset(&g_148fc30e8, 0, (uint64_t)*(uint32_u *)&g_148fc30e4 << 2);
    *(uint64_u *)&g_148fc3118 = 1280;
    *(uint64_u *)&g_148fc3110 = a1;
    *(uint64_u *)&g_148f02d80 = a1 * 1280 + 1280;
    sub_144d9dab0(&g_148fc01c8); return;
}

uint64_t sub_1459ef9b0(uint64_t a1)
{
    struct class_1461d17f0 *v1;
    uint64_t v2;
    uint8_t local_280[37];
    uint8_t local_258[584];

    v1 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_141bf2360();
        v1->f0x8_64 = (uint64_t)&g_146d7a568;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 192;
        v1->f0x30_64 = 0;
        v1->f0x38_8 = 0;
        v1->vt = (void *)&g_1461d17f0;
        sub_1415dd880(v1, a1, 4);
    }
    *(ptr_u *)&g_148fc3168 = v1;
    if (*(uint32_u *)&g_148fc3154 < (uint32_t)a1) {
        if (*(uint32_u *)&g_148fc3150 < (uint32_t)a1) {
            sub_140054850(&g_148fc3150, (uint32_t)a1);
        }
    }
    *(uint32_u *)&g_148fc3154 = a1;
    memset(local_258, 0, 576);
    *(ptr_u *)local_280 = local_258;
    *(uint64_u *)&local_280[8] = 576;
    *(uint128_u *)&local_280[16] = 0;
    *(uint64_u *)&local_280[29] = 0;
    v2 = sub_140ad0ad0(1, 576, 0, local_280, 8, 0, 45, 0, 0);
    *(uint64_u *)&g_148fc3170 = v2;
    *(uint64_u *)&g_148fc3178 = 0x4000000040;
    *(uint64_u *)((void *)&g_148fc3178 + 8) = 0x2000000060;
    *(uint32_u *)&g_148fc3188 = 0x1030202;
    return v2;
}
