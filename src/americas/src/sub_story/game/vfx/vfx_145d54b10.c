#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/audio/audio_1433ac7c0.h"
#include "americas/src/sub_story/game/audio/audio_1433ac7e0.h"
#include "americas/src/sub_story/game/system/system_1454817e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54c10.h"

uint64_t sub_145d54b10(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14875b658 = 127;
    *(uint64_u *)&g_14875b650 = 0xffffffff00000000;
    *(uint32_u *)&g_14875b660 = 0;
    *(uint32_u *)&g_14875b66c = 1000;
    *(uint64_u *)&g_14875b670 = 0;
    *(uint16_u *)&g_14875b678 = 0;
    *(uint16_u *)&g_14875b680 = 0;
    atexit(sub_1433ac7c0);
    *(uint64_u *)&g_14875b690 = 127;
    *(uint64_u *)&g_14875b688 = 0xffffffff00000000;
    *(uint32_u *)&g_14875b698 = 0;
    *(uint32_u *)&g_14875b6a4 = 1000;
    *(uint128_u *)&g_14875b6c0 = 0;
    atexit(sub_1433ac7e0);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14875b6d8 = 0;
    *(ptr_u *)&g_14875b6e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14875b6f8 = (void *)sub_145d54c10;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875b6f8;
    *(ptr_u *)&g_14875b6e8 = (void *)sub_140e46ff0;
    *(ptr_u *)&g_14875b700 = (void *)&g_14875b6e8;
    *(uint64_u *)&g_14875b6f0 = v1;
    return (uint64_t)&g_14875b6e8;
}
