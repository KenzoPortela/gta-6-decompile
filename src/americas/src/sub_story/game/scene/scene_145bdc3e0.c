#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdc3e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/audio/audio_141dd7760.h"
#include "americas/src/sub_story/game/task/ai_141ee3400.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/streaming/streaming_145becc90.h"

void sub_145bdc3e0(uint32_t a1)
{
    if (a1 == 8) {
        sub_141bf2af0(&g_14ab677a8, &g_147c349e0);
        sub_141bf2af0(&g_14ab677e8, &g_147c34a08); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145bdc570();
    sub_145bdc4f0();
    sub_145bdc5f0();
    sub_145bdc470();
    sub_141dd7760();
    sub_145beccf0(&g_147c34a80, &g_147c34a30);
    sub_145beccf0(&g_147f00e00, &g_147c34a58); return;
}

void sub_145bdc470(void)
{
    struct s_145bdc470_32 *v1;
    struct s_145bdc470_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bdc470_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1f2ba9d0, 400);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c34278 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bdc4f0(void)
{
    struct s_145bdc4f0_32 *v1;
    struct s_145bdc4f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bdc4f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x7f002c1f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 592);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c342c0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bdc570(void)
{
    struct s_145bdc570_32 *v1;
    struct s_145bdc570_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bdc570_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xdaa0cdba, 48);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1168);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c342c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bdc5f0(void)
{
    struct s_145bdc5f0_32 *v1;
    struct s_145bdc5f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bdc5f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9e518449, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 8);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c34ad8 = v1;
    sub_144fd9d80(v4);
    return;
}
