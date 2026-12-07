#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4ef50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_144adf590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145836240.h"
#include "americas/src/sub_story/game/audio/audio_1458362c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4f1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d220.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d280.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d350.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d3b0.h"

uint64_t sub_145c4ef50(void)
{
    v256_t v1;
    uint64_t v2;

    sub_145c4f1a0();
    atexit(sub_144adf590);
    v1 = *(v256_t *)&g_1461842a0;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a943b80 = 0;
    *(ptr_u *)&g_14a943b38 = (void *)sub_145e8d1e0;
    *(ptr_u *)&g_14a943b48 = (void *)sub_145e8d1f0;
    *(ptr_u *)&g_14a943b68 = (void *)sub_145e8d210;
    *(ptr_u *)&g_14a943b50 = (void *)&g_14a943b38;
    *(ptr_u *)&g_14a943b58 = (void *)sub_145e8d200;
    *(ptr_u *)&g_14a943b88 = (void *)sub_140004380;
    *(ptr_u *)&g_14a943b70 = (void *)&g_14a943b58;
    *(ptr_u *)&g_14a943b98 = (void *)sub_1458362d0;
    *(ptr_u *)&g_14a943bb8 = (void *)sub_145836240;
    *(uint64_u *)&g_14a943b40 = v2;
    *(ptr_u *)&g_14a943ba8 = (void *)sub_145e8d220;
    *(ptr_u *)&g_14a943bb0 = (void *)&g_14a943b98;
    *(ptr_u *)&g_14a943bc8 = (void *)sub_145e8d280;
    *(ptr_u *)&g_14a943b60 = (void *)&g_14a943b48;
    *(ptr_u *)&g_14a943bd0 = (void *)&g_14a943bb8;
    *(ptr_u *)&g_14a943bd8 = (void *)sub_145e8d2e0;
    *(ptr_u *)&g_14a943c00 = (void *)sub_145e8d3b0;
    *(ptr_u *)&g_14a943ba0 = (void *)&g_14a943b68;
    *(ptr_u *)&g_14a943be8 = (void *)sub_145e8d350;
    *(ptr_u *)&g_14a943bf0 = (void *)&g_14a943bd8;
    *(ptr_u *)&g_14a943c10 = (void *)sub_145e8d3c0;
    *(ptr_u *)&g_14a943bc0 = (void *)&g_14a943ba8;
    *(ptr_u *)&g_14a943c18 = (void *)&g_14a943c00;
    *(ptr_u *)&g_14a943c20 = (void *)sub_145e8d3d0;
    *(ptr_u *)&g_14a943c40 = (void *)sub_145e8d3f0;
    *(v256_t *)&g_14a943b00 = v1;
    *(ptr_u *)&g_14a943be0 = (void *)&g_14a943bc8;
    *(ptr_u *)&g_14a943c30 = (void *)sub_145e8d3e0;
    *(ptr_u *)&g_14a943c38 = (void *)&g_14a943c20;
    *(ptr_u *)&g_14a943c50 = (void *)sub_145e8d400;
    *(uint32_u *)&g_14a943b20 = 0x40800000;
    *(ptr_u *)&g_14a943c08 = (void *)&g_14a943be8;
    *(ptr_u *)&g_14a943c58 = (void *)&g_14a943c40;
    *(ptr_u *)&g_14a943c60 = (void *)sub_145e8d410;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a943c60;
    *(ptr_u *)&g_14a943c28 = (void *)&g_14a943c10;
    *(ptr_u *)&g_14a943c48 = (void *)&g_14a943c30;
    *(ptr_u *)&g_14a943c68 = (void *)&g_14a943c50;
    *(uint64_u *)&g_14a943b24 = 0xbb8000003e8;
    *(uint64_u *)((void *)&g_14a943b24 + 8) = 0xbb8000000fa;
    return (uint64_t)&g_14a943c40;
}
