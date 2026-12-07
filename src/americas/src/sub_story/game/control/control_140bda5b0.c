#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/network/network_140bc6430.h"
#include "americas/src/sub_story/game/task/ai_141f66290.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/physics/physics_143160440.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/system/system_145098bc0.h"
#include "americas/src/sub_story/game/network/network_145497190.h"
#include "americas/src/sub_story/game/system/system_145559970.h"

int8_t sub_140bda5b0(void)
{
    sub_140bda5c0();
    return 1;
}

void sub_140bda5c0(void)
{
    float v1, v2, v3;
    uint8_t v4;
    uint8_t local_38[16];
    uint8_t local_20[16];

    sub_142200490();
    *(uint8_t *)&g_147129160 = 1;
    *(ptr_u *)&g_147129158 = (void *)&g_1461cfda0;
    sub_144fab4b0(0x80000);
    ((void (*)(FD_ANYARGS))sub_145497190)(0);
    sub_1422004b0();
    sub_145098bc0();
    sub_141f66290();
    *(uint32_u *)&g_147129128 = 0;
    *(uint32_u *)&g_14958864c = 0;
    sub_145559970();
    v1 = *(float_u *)&g_146842f84;
    *(uint32_u *)&g_14712912c = 0x45610000;
    *(uint32_u *)&g_14712913c = 0x40800000;
    *(uint32_u *)&g_1471290ec = 0;
    *(uint32_u *)&g_147129134 = 0x42c80000;
    *(uint32_u *)&g_147129144 = 0x42c80000;
    *(uint32_u *)&g_147129148 = 0x3f800000;
    *(uint32_u *)&g_147129150 = 0x3f800000;
    *(uint32_u *)&g_14712914c = 0x3f800000;
    v2 = 20.0f / v1;
    *(float_u *)&g_147129140 = v1 * v1;
    *(float_u *)&g_147129130 = v2 * v2;
    v3 = *(float_u *)&g_146842f80;
    *(float_u *)&g_147129138 = v3 * v3;
    sub_140548a60(local_38);
    *(uint128_t *)&g_1471293c0 = *(uint128_t *)local_38;
    sub_144da28d0(0x80000);
    sub_144da3570(local_38);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        v4 = 0;
    } else {
        sub_144da3570(local_20);
        v4 = (uint8_t)sub_143160440(local_20);
    }
    *(uint8_t *)&g_1471287fb = v4;
    return;
}
