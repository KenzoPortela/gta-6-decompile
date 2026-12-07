#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8ebe0.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/control/control_141973e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe7b0.h"
#include "americas/src/sub_story/game/stats/stats_14220c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cceb0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1452ffd00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1457e6a20.h"
#include "americas/src/sub_story/game/stats/stats_145ea6580.h"

void sub_140c8ebe0(void)
{
    sub_140c8ebf0(); return;
}

void sub_140c8ebf0(void)
{
    uint64_t v1, v2, v6, v10;
    uint32_t v3, v4, v5, v7, v8, v9;
    uint8_t local_2558[40];
    uint8_t local_2530[9496];

    __chkstk();
    if (*(uint8_t *)&g_147134d10 != 1) {
        return;
    }
    if ((uint32_t)sub_145268610() > 3) {
        *(uint8_t *)&g_147134d10 = 0;
    } else {
        if ((uint8_t)sub_140555560() == 0) {
            return;
        }
        if ((uint32_t)sub_1452ffd00() == 0) {
            return;
        }
        sub_141973e20(local_2530);
        if ((uint32_t)sub_1452ffd00() == 1) {
            if ((uint8_t)sub_1457e6a20(local_2530) == 0) goto L_b7;
        }
        v1 = sub_14220c7f0(local_2530);
        v2 = sub_145ea6580(0);
        v3 = (uint32_t)(sub_141dbe9c0(0x9e77da87, (uint32_t)v2) + 0xffffffffe3afc5bd);
        *(uint8_t *)&g_147134cf4 = (uint8_t)sub_1409d3e70(v3, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_147134cf4);
        *(uint8_t *)&g_147134cf5 = 1;
        v4 = (uint32_t)(sub_1451cceb0(0x513da37f, (uint32_t)v2, (uint32_t)v1) + 0xffffffffe3afc5bd);
        *(uint8_t *)&g_147134cf7 = (uint8_t)sub_1409d3e70(v4, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_147134cf7);
        v5 = (uint32_t)(sub_1451cceb0(0x79f41f63, (uint32_t)v2, (uint32_t)v1) + 0xffffffffe3afc5bd);
        *(uint32_u *)&g_147134cf8 = (uint32_t)sub_141849450(v5, 0);
        v6 = sub_145ea6580(1);
        v7 = (uint32_t)(sub_141dbe9c0(0x9e77da87, (uint32_t)v6) + 0xffffffffe3afc5bd);
        *(uint8_t *)&g_147134d04 = (uint8_t)sub_1409d3e70(v7, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_147134d04);
        *(uint8_t *)&g_147134d05 = 1;
        v8 = (uint32_t)(sub_1451cceb0(0x513da37f, (uint32_t)v6, (uint32_t)v1) + 0xffffffffe3afc5bd);
        *(uint8_t *)&g_147134d07 = (uint8_t)sub_1409d3e70(v8, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_147134d07);
        v9 = (uint32_t)(sub_1451cceb0(0x79f41f63, (uint32_t)v6, (uint32_t)v1) + 0xffffffffe3afc5bd);
        *(uint32_u *)&g_147134d08 = (uint32_t)sub_141849450(v9, 0);
        *(uint8_t *)&g_147134d10 = 0;
    L_b7:
        v10 = 9172;
        do {
            sub_141973e10(local_2558 + v10 + 40);
            v10 = v10 - 64;
        } while (v10 != 980);
    }
    return;
}
