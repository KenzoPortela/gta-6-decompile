#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d75bb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/stats/stats_143d7cfb0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_143d75bb0(void)
{
    uint32_t v1, v2, v4;
    struct s_145560970_0 *v3;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_14ab4339c;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[8] = 4;
    *(uint32_u *)&local_68[24] = 1;
    v2 = 0;
    while (v1 != v2) {
        v3 = *(ptr_u *)&g_14a210cb0;
        local_90 = v2;
        *(ptr_u *)local_88 = &local_90;
        *(ptr_u *)&local_88[8] = (void *)sub_143d7cfb0;
        *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v3, local_8c, local_88, local_68);
        v4 = v2 + 1;
        v2 = v4;
    }
    return 1;
}
