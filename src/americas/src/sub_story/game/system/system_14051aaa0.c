#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14051aaa0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"

uint64_t sub_14051aaa0(uint64_t a1)
{
    return sub_14051aab0(a1);
}

uint64_t sub_14051aab0(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_48[61];

    *(uint128_u *)&local_48[12] = 0;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)&local_48[32] = 0;
    *(uint64_u *)&local_48[48] = a1;
    *(uint32_u *)&local_48[56] = 0;
    *(uint8_t *)&local_48[60] = 1;
    if ((uint8_t)sub_145121690(local_48) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)*(uint64_u *)local_48;
        sub_144e8abe0(local_48);
    }
    return v1;
}
