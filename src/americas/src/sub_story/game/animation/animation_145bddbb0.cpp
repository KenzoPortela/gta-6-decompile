#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bddbb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141ddaa50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/physics/physics_144bb78f0.h"
#include "americas/src/sub_story/game/physics/physics_144bb7900.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145969d70.h"
#include "americas/src/sub_story/game/network/network_145a58210.h"
#include "americas/src/sub_story/game/animation/animation_145e8eaf0.h"
#include "americas/src/sub_story/game/animation/animation_145e8eb50.h"

int32_t sub_145bddbb0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a95df50 = 0;
    *(uint64_u *)&g_14a95df60 = 0;
    *(uint64_u *)&g_14a95df70 = 0;
    *(uint64_u *)&g_14a95df80 = 0;
    *(uint64_u *)&g_14a95df90 = 0;
    *(ptr_u *)&g_14a95df58 = (void *)sub_140004380;
    *(ptr_u *)&g_14a95df78 = (void *)sub_144084030;
    *(ptr_u *)&g_14a95df98 = (void *)sub_144084030;
    *(ptr_u *)&g_14a95df68 = (void *)sub_144084070;
    *(ptr_u *)&g_14a95df88 = (void *)sub_144084070;
    *(ptr_u *)&g_14a95dfa0 = (void *)sub_145a582a0;
    *(ptr_u *)&g_14a95dfb0 = (void *)sub_145a582f0;
    *(ptr_u *)&g_14a95dfb8 = (void *)&g_14a95dfa0;
    *(ptr_u *)&g_14a95dfe0 = (void *)sub_145e8eaf0;
    *(uint64_u *)&g_14a95dfa8 = v1;
    *(ptr_u *)&g_14a95e018 = (void *)sub_145e8eb00;
    *(ptr_u *)&g_14a95dfc0 = (void *)sub_145a58210;
    *(ptr_u *)&g_14a95dfc8 = (void *)&g_14a95dfb0;
    *(ptr_u *)&g_14a95e048 = (void *)sub_145e8eb30;
    *(ptr_u *)&g_14a95dfd0 = (void *)sub_14596a020;
    *(ptr_u *)&g_14a95dfe8 = (void *)&g_14a95dfd0;
    *(ptr_u *)&g_14a95dfd8 = (void *)&g_14a95dfc0;
    *(ptr_u *)&g_14a95e058 = (void *)sub_145e8eb40;
    *(ptr_u *)&g_14a95e028 = (void *)sub_145e8eb10;
    *(ptr_u *)&g_14a95e030 = (void *)&g_14a95e018;
    *(ptr_u *)&g_14a95e020 = (void *)&g_14a95dfe0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a95e068;
    *(ptr_u *)&g_14a95e038 = (void *)sub_145e8eb20;
    *(ptr_u *)&g_14a95e050 = (void *)&g_14a95e038;
    *(ptr_u *)&g_14a95e040 = (void *)&g_14a95e028;
    *(ptr_u *)&g_14a95e068 = (void *)sub_145e8eb50;
    *(ptr_u *)&g_14a95e070 = (void *)&g_14a95e058;
    *(ptr_u *)&g_14a95e060 = (void *)&g_14a95e048;
    ((struct class_1466e2720 *)((struct class_1466e2720 *)&g_14a95e078))->ctor();
    atexit(sub_144bb78f0);
    *(uint128_u *)&g_14a95e098 = 0;
    return atexit(sub_144bb7900);
}
