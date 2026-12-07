#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142761340.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6b80.h"

void sub_142761340(void)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5;
    v256_t v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint32_u *)&g_149dd7d50 = 2;
    sub_141b0d9d0(0);
    if (*(uint8_t *)&g_149dd7dd0 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)&g_149dd7dd2;
    }
    v2 = *(uint32_u *)&g_149dd7d44;
    v3 = (v2 & 1) | (((uint8_t)v2 & 4) == 0 ? v1 : v1 | 0x78);
    if (*(uint8_t *)&g_149dd7d8c == 1) {
        v4 = *(uint32_u *)&g_149dd7d48;
        v5 = *(uint128_t *)&g_149dd7d60;
        local_28 = *(uint128_t *)&g_149dd7d70;
        local_38 = v5;
        sub_145bb6b80(&local_38, &local_28, v4, v3, (uint8_t)((v2 & 2) >> 1));
        if (*(uint8_t *)&g_149dd7d8d == 1) {
            v6 = *(v256_u *)&g_149dd7d90;
            v7 = *(v256_u *)&g_149dd7db0;
            *(uint8_t *)&g_147c260e1 = 1;
            *(v256_u *)&g_147c26230 = v6;
            *(v256_u *)&g_147c26250 = v7;
        }
    } else {
        local_48 = v_shuffle32x4(*(uint128_t *)&g_149dd7d60, (uint128_t)*(uint32_u *)&g_149dd7d48, 0, 1, 2, 4);
        sub_141b8dc70(&local_48, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, (uint8_t)((v2 & 2) >> 1), 1);
    }
    if (((uint8_t)v2 & 2) != 0) {
        *(uint32_u *)&g_147c26220 = 33;
    }
    return;
}
