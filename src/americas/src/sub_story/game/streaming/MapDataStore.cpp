#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/MapDataStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/camera/camera_140b29300.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b10.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88780.h"
#include "americas/src/sub_story/game/streaming/streaming_141de6750.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

void sub_145bec8b0(void)
{
    sub_145beca30();
    *(ptr_u *)&g_14a024230 = (void *)&g_1461ced80;
    *(uint64_u *)&g_14a0242e8 = 0;
    *(uint32_u *)&g_14a0242f0 = 0;
    *(ptr_u *)&g_14a0242f8 = (void *)&g_1461d07e8;
    *(uint128_u *)&g_14a024300 = 0;
    *(uint128_u *)&g_14a02430d = 0;
    *(v256_u *)&g_14a024320 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a024340 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a024360 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a024380 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a0243a0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a0243c8 = 127;
    *(uint64_u *)&g_14a0243c0 = 0xffffffff00000000;
    *(uint32_u *)&g_14a0243d0 = 0;
    *(uint32_u *)&g_14a0243dc = 1000;
    *(uint128_u *)&g_14a0243e0 = 0;
    *(uint128_u *)&g_14a0243ec = 0;
    *(uint64_u *)&g_14a024400 = 0;
    *(uint16_u *)&g_14a024408 = 0;
    *(uint64_u *)&g_14a02440c = 0x4100000041200000;
    *(uint8_t *)&g_14a02444c = 0;
    *(uint64_u *)&g_14a024450 = 0xffffffff003fffff;
    *(uint64_u *)&g_14a024458 = 0;
    sub_141285b10(((struct s_140107cf0_0 *)(&g_14a024460)));
    *(uint8_t *)&g_14a0244d8 = 0;
    *(uint8_t *)&g_14a0242e1 = 0;
    *(uint128_u *)&g_14a024478 = 0;
    *(uint32_u *)&g_14a024488 = 0;
    *(uint128_u *)&g_14a02448f = 0;
    *(uint128_u *)&g_14a02449c = 0;
    *(uint8_t *)&g_14a0244d0 = 0;
    *(v256_u *)&g_14a0244b0 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_14a0244e8 = 0;
    *(uint64_u *)&g_14a0244f8 = 0;
    sub_141de6750(((struct s_140145b90_0 *)(&g_14a0244a0)), 16, 0); return;
}

void sub_145beca30(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14a024230))->ctor(((void *)("MapDataStore")), 73, 1, 1, 0);
    *(ptr_u *)&g_14a024230 = (void *)&g_1461d07f0;
    *(uint64_u *)&g_14a024288 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(73, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14a0242a0;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14a0242a0;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_145978830(((struct s_1417c8b30_0 *)(&g_14a0242b0)));
    *(uint8_t *)&g_14a0242d8 = 0;
    return;
}
