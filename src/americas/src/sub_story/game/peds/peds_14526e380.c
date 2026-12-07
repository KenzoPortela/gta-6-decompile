#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e380.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/peds/peds_140437790.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"

void sub_14526e380(struct s_14526e380_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_28;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return;
        }
    }
    v2 = (void *)(sub_14526e4b0() + 16);
    local_28 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    a1->f0x14_32 = (uint32_t)sub_14526e410(&local_28, v2);
    sub_140437800(a1);
    a1->f0x19d4_8 = 0;
    v3 = sub_140437790(a1);
    v4 = (a1->f0x19d7_8 & 0xef) | ((uint8_t)v3 << 4);
    a1->f0x19d7_8 = v4;
    a1->f0x19d7_8 = (v4 & 0xdf) | ((uint8_t)sub_140437720(a1) << 5);
    return;
}
