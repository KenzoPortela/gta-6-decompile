#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d957b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/renderer/renderer_142913410.h"
#include "americas/src/sub_story/game/weapons/weapons_145ebea10.h"

void sub_141d957b0(struct s_141d957b0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    struct s_141d957b0_33 *v2;

    v1 = a1->f0x48_64;
    *(uint32_u *)&g_1476b41e0 = a1->f0x50_32;
    *(uint64_u *)&g_1476b41d8 = v1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_142913410(&g_1476b4250, 41, (uint16_t)v1, (uint16_t)v1, 2);
    sub_142913410(&g_1476b42f0, 16, (uint16_t)v1, (uint16_t)v1, 2);
    if (v2->f0x1440_8 != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = v2->f0x1438_64;
    }
    if (v3 != -1) {
        *(uint8_t *)&g_1476b4218 = 1;
    }
    sub_142913410(&g_1476b4270, 41, (uint16_t)v1, (uint16_t)v1, 2);
    sub_142913410(&g_1476b4310, 16, (uint16_t)v1, (uint16_t)v1, 2);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v4 = sub_1400063f0();
        v2->f0x1438_64 = v4;
    } else {
        v4 = v2->f0x1438_64;
    }
    if (v4 != -1) {
        *(uint8_t *)&g_1476b4219 = 1;
    }
    sub_142913410(&g_1476b4290, 41, (uint16_t)v1, (uint16_t)v1, 2);
    sub_142913410(&g_1476b4330, 16, (uint16_t)v1, (uint16_t)v1, 2);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v5 = sub_1400063f0();
        v2->f0x1438_64 = v5;
    } else {
        v5 = v2->f0x1438_64;
    }
    if (v5 != -1) {
        *(uint8_t *)&g_1476b421a = 1;
    }
    sub_142913410(&g_1476b42b0, 41, (uint16_t)v1, (uint16_t)v1, 2);
    sub_142913410(&g_1476b4350, 16, (uint16_t)v1, (uint16_t)v1, 2);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v6 = sub_1400063f0();
        v2->f0x1438_64 = v6;
    } else {
        v6 = v2->f0x1438_64;
    }
    if (v6 != -1) {
        *(uint8_t *)&g_1476b421b = 1;
    }
    sub_142913410(&g_1476b42d0, 41, (uint16_t)v1, (uint16_t)v1, 2);
    sub_142913410(&g_1476b4370, 16, (uint16_t)v1, (uint16_t)v1, 2);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v7 = sub_1400063f0();
        v2->f0x1438_64 = v7;
    } else {
        v7 = v2->f0x1438_64;
    }
    if (v7 != -1) {
        *(uint8_t *)&g_1476b421c = 1;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v7 = sub_1400063f0();
        v2->f0x1438_64 = v7;
    }
    if (v7 != -1) {
        sub_145ebea10(); return;
    }
    return;
}
