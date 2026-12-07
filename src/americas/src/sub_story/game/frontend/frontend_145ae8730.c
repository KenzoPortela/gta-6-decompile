#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8730.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"
#include "americas/src/sub_story/game/animation/animation_1423dc100.h"
#include "americas/src/sub_story/game/camera/camera_143d75240.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"
#include "americas/src/sub_story/game/physics/StreamVertex.h"

void sub_145ae8730(void)
{
    sub_145ae8750();
    *(uint8_t *)&g_149c4e210 = 1;
    return;
}

void sub_145ae8750(void)
{
    sub_145ae8770();
    sub_1419c2430(&g_1498d5718); return;
}

void sub_145ae8770(void)
{
    uint64_t v1, v4, v5;
    struct s_145ae8770_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_1498d57c0 == 0) {
        v1 = *(uint64_u *)&g_1498d5730;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_1498d5728;
        v4 = sub_144fc21d0(*(int8_t *)&g_1498d573f > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_1498d5730, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_1498d5750, (uint32_t)v5, 8);
        sub_14554f280(&g_1498d5798, (uint32_t)v5);
        *(uint32_u *)&g_1498d5728 = v5;
        *(uint8_t *)&g_1498d57c0 = 1;
    }
    return;
}
