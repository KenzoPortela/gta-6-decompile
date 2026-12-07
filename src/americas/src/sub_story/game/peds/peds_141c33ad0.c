#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_141faaec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t sub_141c33ad0(void)
{
    uint32_t v1, v2, v3, v4, v7, v10;
    void *v5, *v9, *v13;
    uint64_t v6, v8, v12, v16;
    struct s_144fac3c0_0 *v11;
    struct s_1415e6800_0 *v14;
    struct s_141c33ad0_34 *v15;
    uint8_t local_48[37];

    sub_140004b40(&g_1478a99e0);
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v2 = *(uint16_u *)&g_1478a99d8;
    *(uint32_u *)&g_1478a99b0 = v1;
    if (v1 <= v2) {
        v3 = v1;
    } else {
        sub_141faaec0(v1, *(uint16_u *)&g_1478a99d0);
        v3 = *(uint32_u *)&g_1478a99b0;
    }
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_1478a99c8;
        v6 = *(uint16_u *)&g_1478a99d0;
        v7 = 0;
        do {
            v8 = v6 + v7;
            v9 = v5 + ((uint64_t)(uint16_t)v8 << 3);
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v9 = v7;
            v10 = v7 + 1;
            v7 = v10;
        } while (v3 != v7);
        *(uint16_u *)&g_1478a99d0 = v8 + 1;
        v4 = v3 << 9;
    }
    v11 = (struct s_144fac3c0_0 *)sub_144fc99c0(0, 0);
    v12 = v4;
    v13 = (void *)sub_144fac3c0(v11, v12, 16);
    *(ptr_u *)&g_1478a99b8 = v13;
    memset(v13, 0, v12);
    v14 = (struct s_1415e6800_0 *)sub_144f97130(64);
    if (v14 != NULL) {
        sub_14002fc20(v14);
    }
    *(ptr_u *)&g_1478a99c0 = v14;
    *(ptr_u *)local_48 = v13;
    *(uint64_u *)&local_48[8] = v12;
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[29] = 0;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v14, 3, v12, (uint32_t)sub_144d9f3c0(62) >> 3, 1, local_48, 8, 255, 62)   != 0) {
        return sub_144d9dab0(&g_1478a99e0);
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v15->f0x1440_8 = 1;
        v16 = sub_1400063f0();
        v15->f0x1438_64 = v16;
    } else {
        v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v16 != -1) {
        __trap("bp");
    }
    return sub_144d9dab0(&g_1478a99e0);
}
