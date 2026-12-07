#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f900.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1405d1da0(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145560970_0 *v3;
    uint8_t local_64[4];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[40];

    if (*(uint64_u *)&g_14875b6d0 == 0) {
        v1 = 0;
    } else {
        v1 = sub_1405d1e60(a1);
        if (v1 != 0) {
            *(uint8_t *)v1 = 1;
        }
    }
    v2 = *(uint32_u *)&g_147647ea0;
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[24] = 4;
    *(uint64_u *)&local_30[32] = 0;
    *(uint32_u *)&local_30[8] = 8;
    *(uint64_u *)&local_30[16] = 5;
    v3 = *(ptr_u *)&g_14a210cb0;
    *(uint32_u *)&local_30[12] = v2;
    *(ptr_u *)local_60 = a1;
    *(uint64_u *)&local_60[8] = v1;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_14256f900;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_64, local_50, local_30);
    return;
}

void *sub_1405d1e60(uint64_t a1)
{
    struct s_1405d1e60_32 *v1;
    uint32_t v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab56668;
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint32_u *)&g_14875b6c4 <= v2) {
        v3 = NULL;
    } else {
        v3 = (void *)(v2 + *(uint64_u *)&g_14875b6c8);
    }
    return v3;
}
