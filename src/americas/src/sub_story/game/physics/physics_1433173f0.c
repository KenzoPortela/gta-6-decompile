#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433173f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/physics/physics_1416d3420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"

void sub_1433173f0(void *a1, struct s_1433173f0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_50;
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = a2->f0x18_32;
    sub_1401807d0(local_34, 0xd5a6fb7a, a2->f0x10_32, 0);
    sub_141795010(local_34, v1);
    sub_1416d3480(&local_50);
    *(uint32_u *)&local_34[8] = local_50;
    v2 = sub_143307260(local_34);
    v3 = (uint32_t)v2 - *(uint32_u *)&g_149dd7cf8;
    sub_1401807d0(local_40, 0x2f267fd9, a2->f0x10_32, 0);
    sub_1433119a0(local_40, v3);
    sub_1401807d0(local_4c, 0xbaf4b822, a2->f0x10_32, 0);
    sub_141795010(local_4c, 1);
    if (a2->f0x10_32 == 0x446d2443) {
        sub_1409620b0(a1 + 140, v1);
    }
    return;
}
