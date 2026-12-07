#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448a4d60.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25640.h"
#include "americas/src/sub_story/game/renderer/renderer_1447708b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770bf0.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/audio/audio_144781fa0.h"
#include "americas/src/sub_story/game/system/system_144781fb0.h"
#include "americas/src/sub_story/game/system/system_144781ff0.h"
#include "americas/src/sub_story/game/system/system_1447820b0.h"
#include "americas/src/sub_story/game/audio/audio_144782150.h"
#include "americas/src/sub_story/game/task/ai_144782b70.h"
#include "americas/src/sub_story/game/audio/audio_144783130.h"
#include "americas/src/sub_story/game/physics/physics_144783490.h"
#include "americas/src/sub_story/game/camera/camera_144784140.h"
#include "americas/src/sub_story/game/camera/camera_144784610.h"
#include "americas/src/sub_story/game/camera/camera_144784690.h"
#include "americas/src/sub_story/game/camera/camera_144784810.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1447868e0.h"
#include "americas/src/sub_story/game/system/system_144786e50.h"
#include "americas/src/sub_story/game/system/system_144786e60.h"
#include "americas/src/sub_story/game/audio/audio_144786f20.h"
#include "americas/src/sub_story/game/audio/audio_1447876b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144787840.h"
#include "americas/src/sub_story/game/camera/camera_1447878a0.h"
#include "americas/src/sub_story/game/system/system_144788ae0.h"
#include "americas/src/sub_story/game/system/system_144789720.h"
#include "americas/src/sub_story/game/system/system_144789780.h"
#include "americas/src/sub_story/game/physics/physics_1448a5090.h"
#include "americas/src/sub_story/game/physics/physics_1448a50a0.h"
#include "americas/src/sub_story/game/physics/physics_1448a50c0.h"
#include "americas/src/sub_story/game/physics/physics_1448a50e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145935320.h"

uint64_t sub_1448a4d60(void)
{
    sub_141c45c40(&g_149fe5f50);
    atexit(sub_1448a5090);
    sub_145935320(&g_149fe5f68, 13);
    *(uint128_u *)&g_149fe5fd8 = 0;
    *(uint64_u *)&g_149fe5fe8 = 0;
    atexit(sub_1448a50a0);
    *(uint128_u *)&g_149fe6040 = 0;
    *(uint64_u *)&g_149fe6050 = 0;
    atexit(sub_1448a50c0);
    *(uint64_u *)&g_149fe6068 = 0;
    *(uint16_u *)&g_149fe6070 = 0;
    *(uint16_u *)&g_149fe6078 = 0;
    atexit(sub_1448a50e0);
    sub_141d25640(&g_149fe6080, 4, 144);
    sub_141d25640(&g_149fe6098, 33, 104);
    sub_141d25640(&g_149fe60b0, 5, 248);
    sub_141d25640(&g_149fe60c8, 38, 88);
    sub_141d25640(&g_149fe60e0, 46, 208);
    sub_141d25640(&g_149fe60f8, 36, 104);
    sub_141d25640(&g_149fe6110, 6, 248);
    sub_141d25640(&g_149fe6128, 32, 64);
    sub_141d25640(&g_149fe6140, 9, 88);
    sub_141d25640(&g_149fe6158, 7, 208);
    sub_141d25640(&g_149fe6170, 43, 192);
    sub_141d25640(&g_149fe6188, 8, 80);
    sub_141d25640(&g_149fe61a0, 10, 80);
    sub_141d25640(&g_149fe61b8, 41, 152);
    sub_141d25640(&g_149fe61d0, 11, 272);
    sub_141d25640(&g_149fe61e8, 12, 216);
    sub_141d25640(&g_149fe6200, 13, 224);
    sub_141d25640(&g_149fe6218, 44, 552);
    sub_141d25640(&g_149fe6230, 14, 104);
    sub_141d25640(&g_149fe6248, 17, 96);
    sub_141d25640(&g_149fe6260, 47, 152);
    sub_141d25640(&g_149fe6278, 16, 104);
    sub_141d25640(&g_149fe6290, 18, 272);
    sub_141d25640(&g_149fe62a8, 19, 64);
    sub_141d25640(&g_149fe62c0, 21, 72);
    sub_141d25640(&g_149fe62d8, 20, 216);
    sub_141d25640(&g_149fe62f0, 22, 272);
    sub_141d25640(&g_149fe6308, 24, 64);
    sub_141d25640(&g_149fe6320, 25, 88);
    sub_141d25640(&g_149fe6338, 29, 208);
    sub_141d25640(&g_149fe6350, 34, 88);
    sub_141d25640(&g_149fe6368, 35, 272);
    return sub_141d25640(&g_149fe6380, 37, 320);
}
