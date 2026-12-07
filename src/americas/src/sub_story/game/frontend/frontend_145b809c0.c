#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b809c0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/task/ai_141cfb240.h"
#include "americas/src/sub_story/game/script/script_1421b6520.h"
#include "americas/src/sub_story/game/script/script_1421b6620.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80a80.h"

void sub_145b809c0(void)
{
    *(uint128_u *)&g_14abcd938 = 0;
    *(uint64_u *)&g_14abcd948 = 0;
    *(ptr_u *)&g_14abcd930 = (void *)&g_14abcd930;
    *(ptr_u *)&g_14abcd968 = (void *)&g_14abcd930;
    *(uint8_t *)&g_14abcd970 = 0;
    *(uint128_u *)&g_14abcd950 = 0;
    *(uint32_u *)&g_14abcd960 = 0;
    *(uint64_u *)&g_14abcd980 = 0xffffffff00000000;
    *(uint64_u *)&g_14abcd988 = 127;
    *(uint32_u *)&g_14abcd990 = 0;
    *(uint32_u *)&g_14abcd99c = 1000;
    *(uint64_u *)&g_14abcd9a0 = 0;
    *(uint32_u *)&g_14abcd9a8 = 0;
    *(uint64_u *)&g_14abcd9b8 = 127;
    *(uint64_u *)&g_14abcd9b0 = 0xffffffff00000000;
    *(uint32_u *)&g_14abcd9c0 = 0;
    *(uint32_u *)&g_14abcd9cc = 1000;
    return;
}

int32_t sub_145b80a60(void)
{
    sub_145b80a80();
    return atexit(sub_1421b6520);
}
