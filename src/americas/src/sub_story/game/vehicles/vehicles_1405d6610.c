#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_142bb54e0.h"
#include "americas/src/sub_story/game/physics/physics_145318300.h"
#include "americas/src/sub_story/game/physics/physics_145318400.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1405d6610(void)
{
    struct s_145560970_0 *v1;
    uint8_t local_4d[1];
    uint8_t local_4c[4];
    uint8_t local_48[32];
    uint8_t local_28[40];

    if ((uint8_t)sub_1405d66c0() != 0) {
        sub_145318400();
    }
    if (__builtin_expect(!!((uint8_t)sub_1405d66b0() != 0), 0)) {
        *(uint128_t *)local_28 = 0;
        *(uint32_u *)&local_28[24] = 4;
        *(uint64_u *)&local_28[32] = 0;
        *(uint64_u *)&local_28[16] = 0x400000010;
        v1 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)&local_48[8] = (void *)sub_142bb54e0;
        *(ptr_u *)local_48 = local_4d;
        *(uint32_u *)&local_28[8] = 4;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1400548c0(v1, local_4c, local_48, local_28);
    }
    return;
}

int8_t sub_1405d66b0(void)
{
    return sub_145318300();
}

int8_t sub_1405d66c0(void)
{
    return *(uint64_u *)&g_147bdf730 != 0;
}
