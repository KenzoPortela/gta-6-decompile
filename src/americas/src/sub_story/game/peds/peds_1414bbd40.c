#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bbd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/camera/camera_14093d640.h"
#include "americas/src/sub_story/game/renderer/renderer_1409820c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bc290.h"

void sub_1414bbd40(void)
{
    *(uint32_u *)&g_14a94adc4 = 0;
    *(uint8_t *)&g_14a94add0 = *(uint8_t *)&g_14a94add0 & 0xfd;
    *(uint64_u *)&g_14a94542c = 0;
    *(uint32_u *)&g_14a94adb8 = 0;
    *(v256_u *)&g_14a9454e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9454f5 = v256(0, 0, 0, 0);
    sub_1414bc2f0(&g_14a94ade8);
    sub_1414bbe20(&g_14a945770);
    sub_1414bc290();
    *(uint32_u *)&g_14a94acb0 = 0;
    *(uint8_t *)&g_14a94ae20 = 0;
    *(uint128_t *)&g_14a945740 = 0;
    *(uint16_u *)&g_14a945730 = 0;
    *(uint16_u *)&g_14a9454c3 = 0;
    *(uint8_t *)&g_14a9454c5 = 0;
    *(uint16_u *)&g_14a945408 = 0;
    *(uint8_t *)&g_14a9453f8 = 1;
    *(uint16_u *)&g_14a945420 = 0;
    *(uint8_t *)&g_14a945410 = 1;
    *(uint32_u *)&g_14a945428 = 0;
    *(uint8_t *)&g_14a94adbc = 0;
    *(uint64_u *)&g_14a94ae30 = 0;
    *(uint128_u *)&g_14a9454a8 = 0;
    *(uint64_u *)&g_14a9454b8 = 0;
    sub_1414bbe10(); return;
}

void sub_1414bbe10(void)
{
    sub_140b90060(&g_14a94ae24); return;
}
