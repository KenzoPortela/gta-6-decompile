#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c8b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_14042b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14042bc20.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140d87eb0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/text/text_140f1cd40.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/audio/audio_141f743c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_145b7c8b0(void)
{
    sub_140e12db0(&g_1475a0c88, 0xaaf51af7, 0.5f);
    sub_140e12db0(&g_1475a0c98, 0xc4b67826, 0.5f);
    sub_140e12db0(&g_1475a0ca8, 0xfbaa1271, 0.8f);
    sub_140e12db0(&g_1475a0cb8, 0x2cd7f540, 0.5f);
    sub_140e12db0(&g_1475a0cc8, 0x684771ce, 0.5f);
    sub_140e12db0(&g_1475a0cd8, 0x729eb502, 5.0f);
    sub_140e12db0(&g_1475a0ce8, 0xbba7581f, 9.0f);
    sub_140e12db0(&g_1475a0cf8, 0x41843ccb, 12.0f);
    sub_140e12db0(&g_1475a0d08, 0xefb97a04, 14.0f);
    sub_140e12db0(&g_1475a0d18, 0x13d166f2, 17.0f);
    sub_140e12db0(&g_1475a0d28, 0xa3d3a03e, 20.0f);
    sub_140e12db0(&g_1475a0d38, 0xde99ade7, 21.0f);
    sub_140e12db0(&g_1475a0d48, 0x383d5cf1, 3.0f);
    sub_140e12db0(&g_1475a0d58, 0x4fbb66e5, 5.0f);
    sub_140e12db0(&g_1475a0d68, 0x79e7d8df, 5.0f);
    sub_140e12db0(&g_1475a0d78, 0xa65d4b7, 5.0f);
    sub_140e12db0(&g_1475a0d88, 0xd845917a, 2.0f);
    *(uint64_u *)&g_1475a0d98 = sub_14006e7c0(0xafc52b44);
    ((void (*)(FD_ANYARGS))sub_145b7ca80)(68); return;
}

void sub_145b7ca80(void)
{
    sub_145b7cb10();
    sub_145b7cb90();
    sub_145b7cc10();
    sub_145b7cc90();
    sub_145b7cab0();
    sub_145b7cd10(); return;
}

void sub_145b7cab0(void)
{
    sub_145271bd0(&g_1475a0c10, 0x81841dec);
    sub_140e12db0(&g_1475a0c68, 0xf0b346fa, 0.5f);
    sub_140e12db0(&g_1475a0c78, 0x30aeb58d, 0.0);
    *(uint64_u *)&g_1475a0c60 = sub_14520aef0(0x9b60b77e);
    return;
}

void sub_145b7cb10(void)
{
    struct s_145b7cb10_32 *v1;
    struct s_145b7cb10_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b7cb10_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe72c0a0, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 944);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a0ea0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7cb90(void)
{
    struct s_145b7cb90_32 *v1;
    struct s_145b7cb90_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b7cb90_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xbe96898, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 512);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a0e30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7cc10(void)
{
    struct s_145b7cc10_32 *v1;
    struct s_145b7cc10_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b7cc10_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1c4262c1, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 312);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a0bf8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7cc90(void)
{
    struct s_145b7cc90_32 *v1;
    struct s_145b7cc90_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b7cc90_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xd927060, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 992);
    }
    v4 = local_10;
    *(ptr_u *)&g_1475a0ec8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7cd10(void)
{
    uint32_t local_c;

    sub_1453cee00(&local_c, 0xa14f8505, 0);
    *(uint32_u *)&g_1475a0be8 = local_c;
    sub_1453cee00(&local_c, 0xe1ff3928, 2);
    *(uint32_u *)&g_1475a0bec = local_c;
    sub_1453cee00(&local_c, 0x8c521f20, 2);
    *(uint32_u *)&g_1475a0bf0 = local_c;
    sub_1453cee00(&local_c, 0x826c1fd1, 2);
    sub_1453cee00(&local_c, 0x3f7364c0, 2);
    return;
}
