#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d97300.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/stats/stats_140511a40.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_142097ac0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/script/script_14258db70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/physics/physics_1438d9860.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"

void sub_143d97300(void)
{
    sub_1426786c0();
    ((struct class_146546c60 *)(*(uint64_u *)&g_1493f3628))->sub_142097ac0();
    ((struct class_146546c60 *)(*(uint64_u *)&g_1493f3628))->sub_143d97350();
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160)))(&g_1475de450)   == 0) {
        return;
    }
    sub_1423ca960(1); return;
}

void class_146546c60::sub_143d97350()
{
    uint32_t v1;

    sub_14258db70(((struct s_14258db70_0 *)(((char *)((void *)this)) + 1440)));
    sub_14258db70(((struct s_14258db70_0 *)(((char *)((void *)this)) + 1576)));
    sub_145098940(((struct class_146186300 *)(this)));
    if (*(uint32_u *)&g_1493f3650 != 0) {
        v1 = atomic_add32((uint64_t)&g_1493f3650, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&g_1493f3658)));
        }
        *(uint32_u *)&g_1493f3650 = 0;
    }
    sub_144fab4b0(1);
    *(uint8_t *)&g_14999b0f8 = 0;
    *(uint8_t *)&g_1493f3660 = 0;
    ((int32_t (*)(FD_ANYARGS))sub_140511a40)(1);
    this->f0xfe0_16 = 1;
    this->f0x1050_16 = 1;
    this->f0x10c0_16 = 1;
    sub_140810d30(); return;
}
