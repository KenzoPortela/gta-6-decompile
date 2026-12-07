#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb2590.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f77f70.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_145eb2590(void)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7, v9;
    struct s_140cc2840_2 *v6;
    struct s_141647220_0 *v8;
    uint8_t local_88[28];
    uint8_t local_66[14];

    if (*(uint8_t *)&g_14a9438f4 != 1) {
        return;
    }
    sub_14501f4a0(local_66, 0, 0, 0, 1, 0, 255, 1, 1);
    sub_14501f4a0(local_66, *(uint8_t *)&g_14a943990, (uint16_t)*(uint32_u *)&g_14a9438ec, (uint16_t)*(uint32_u *)&g_14a9438f0, 1, 0, 255, 1, 1);
    v1 = *(uint32_u *)&g_14a94394c;
    *(uint8_t *)&local_66[12] = *(uint8_t *)&local_66[12] | 8;
    v2 = ((v1 >> 3) & 0x10) | *(uint8_t *)&local_66[13];
    v3 = *(uint32_u *)&g_14a94390c;
    *(uint8_t *)&local_66[13] = (uint8_t)v2 | 3;
    if (v3 == 0) {
        return;
    }
    v4 = (v2 & 0x10) << 3;
    v5 = 0;
    do {
        *(uint128_t *)local_88 = 0;
        v6 = (struct s_140cc2840_2 *)sub_140cc2780(0, 0, local_66, local_88, 1, 0, v4, 0, 0);
        v7 = v5 << 3;
        *(ptr_u *)(*(uint64_u *)&g_14a9439b8 + v7) = v6;
        if (((uint8_t)v2 & 0x10) != 0) {
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9439b8 + v7) + 8);
            *(uint64_u *)local_88 = 2;
            *(uint64_u *)&local_88[8] = 15;
            *(uint32_u *)&local_88[16] = 4095;
            *(uint64_u *)&local_88[20] = 0;
            v9 = sub_141647220(v8, local_88, 0);
            *(uint64_u *)(*(uint64_u *)&g_14a9439c0 + v7) = v9;
        }
        v5 = v5 + 1;
    } while (v5 < *(uint32_u *)&g_14a94390c);
    return;
}
