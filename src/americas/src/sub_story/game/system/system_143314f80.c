#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314f80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/system/system_14134bf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/network/network_141912450.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"

void sub_143314f80(void *a1, struct s_143314f80_1 *a2)
{
    sub_1433150b0(a1, a2->f0x10_32); return;
}

void sub_143314f90(void *a1, struct s_143314f90_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_50[12];
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    sub_1433150b0(a1, a2->f0x10_32);
    sub_1401807d0(local_2c, 0x5a13ac35, a2->f0x14_32, a2->f0x10_32);
    sub_141795010(local_2c, 1);
    if (a2->f0x1c_8 != 0) {
        v1 = a2->f0x10_32;
        sub_1401807d0(local_38, 0x8a04ad88, a2->f0x14_32, v1);
        sub_1401807d0(local_44, 0x8a04ad88, 0, v1);
        if (((uint64_t (*)(FD_ANYARGS))sub_14134bf50)(local_38, 136, 0)   == 0) {
            sub_1401807d0(local_50, 0xf70a8f87, 0, a2->f0x10_32);
            ((void (*)(FD_ANYARGS))sub_141795010)(local_50, 1, 0);
            sub_1409620b0(a1 + 76, 1);
        }
        sub_1433126c0(a1, local_38, a2, a2->f0x18_32);
        sub_1433126c0(a1, local_44, a2, a2->f0x18_32);
        sub_1401807d0(local_50, 0x9164bfef, a2->f0x14_32, a2->f0x10_32);
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_143315110)(local_50, 239);
        v3 = (uint8_t)v2 | a2->f0x1c_8;
        sub_1433119d0(local_50, v3);
    }
    return;
}

void sub_1433150b0(void *a1, uint32_t a2)
{
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0x66593d26, 0, a2);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141912450)(local_1c, 38, 0)   == 0) {
        sub_1457dd180(local_1c, 1);
        sub_1409620b0(a1 + 60, 1);
    }
    return;
}

uint64_t sub_143315110(struct s_143315120_0 *a1)
{
    return sub_143315120(a1);
}

uint64_t sub_143315120(struct s_143315120_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[12];

    if ((uint8_t)sub_140b18a70(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        v1 = sub_143315160(v2 + 8, local_18);
    }
    return v1;
}

uint64_t sub_143315160(struct s_14019bbb0_0 *a1, struct s_143315160_1 *a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_14583c070)(a1, local_10, (uint8_t)v1);
}
