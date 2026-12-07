#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ecbe0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/peds/peds_1451a3310.h"
#include "americas/src/sub_story/game/peds/peds_1456ecd00.h"

void sub_1456ecbe0(void)
{
    struct class_1461e0360 *v1;
    uint128_t local_98;
    uint8_t local_80[37];
    uint8_t local_58[48];

    sub_1456ecd00(((struct class_1462eade0 *)(&g_14a9d6340)));
    *(uint16_u *)&g_14a9d7588 = (uint16_t)sub_1408e8930(0x40b52538, 0);
    *(uint16_u *)&g_14a9d758a = (uint16_t)sub_1408e8930(0x243ebef2, 3);
    sub_1451a3310(((struct s_1402e3040_0 *)(&g_14a9d6590)));
    *(uint32_u *)&g_14a9d74c8 = 0xe4df46d5;
    local_98 = 0;
    sub_140ad09d0(&g_14a9d6398, ((struct s_140ad0dd0_0 *)(&g_14a9d6590)), ((struct s_1400095e0_32 *)(&local_98)));
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(ptr_u *)local_80 = local_58;
    *(uint64_u *)&local_80[8] = 48;
    *(uint128_u *)&local_80[16] = 0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_80[29] = 0;
    v1 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
    v1->f0x38_64 = 0;
    *(ptr_u *)&g_14a9d7580 = v1;
    v1->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_140b69420(((struct class_1461e0350 *)(v1)), 3, 16, 0, ((uint64_t)(local_80)), 4, 0);
    return;
}
