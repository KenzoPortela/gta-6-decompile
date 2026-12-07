#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145979de0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/peds/peds_141c8b8f0.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

void sub_145979de0(struct class_1466582e0 *a1)
{
    struct s_140b9f420_0 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v4, v5;
    uint8_t local_128[201];

    v1 = (struct s_140b9f420_0 *)sub_144f124c0(*(uint64_u *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)) + 48), 0);
    sub_140b9f420(v1, 0, 0.0, 0, 0, 0);
    sub_141c97f30(v1, 0, 0.0, 0, 0, 0, 0);
    sub_1408e2260((void *)a1 + 808, &g_1466594c0);
    v2 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_145450f20(v2, 13);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        *(uint8_t *)&local_128[32] = 0;
        *(ptr_u *)&local_128[40] = (void *)&g_146659790;
        *(uint16_u *)&local_128[48] = 0;
        *(uint32_u *)&local_128[68] = 0;
        *(uint128_u *)&local_128[52] = 0;
        *(uint32_u *)&local_128[72] = 0xffffffff;
        *(uint16_u *)&local_128[76] = 0;
        *(ptr_u *)&local_128[80] = (void *)&g_146659790;
        *(uint16_u *)&local_128[88] = 0;
        *(uint32_u *)&local_128[108] = 0;
        *(uint128_u *)&local_128[92] = 0;
        *(uint32_u *)&local_128[112] = 0xffffffff;
        *(uint16_u *)&local_128[116] = 0;
        *(ptr_u *)&local_128[120] = (void *)&g_146659790;
        *(uint16_u *)&local_128[128] = 0;
        *(uint32_u *)&local_128[148] = 0;
        *(uint128_u *)&local_128[132] = 0;
        *(uint32_u *)&local_128[152] = 0xffffffff;
        *(uint16_u *)&local_128[156] = 0;
        *(ptr_u *)&local_128[160] = (void *)&g_146659790;
        *(uint16_u *)&local_128[168] = 0;
        *(uint32_u *)&local_128[188] = 0;
        *(uint128_u *)&local_128[172] = 0;
        *(uint32_u *)&local_128[192] = 0xffffffff;
        *(uint16_u *)&local_128[196] = 0;
        *(ptr_u *)local_128 = (void *)&g_14665a300;
        if ((uint8_t)sub_1412dd620(v2, v4, local_128) != 0) {
            a1->f0x6a8_8 = a1->f0x6a8_8 | *(uint8_t *)&local_128[200];
        }
        v5 = v4 + 1;
        v4 = v5;
    } while (v3 != v4);
    return;
}
