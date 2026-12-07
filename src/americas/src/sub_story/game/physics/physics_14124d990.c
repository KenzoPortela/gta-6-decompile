#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124d990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"

int8_t sub_14124d990(struct s_140217560_1 *a1, struct s_140217560_2 *a2, struct s_14124d990_2 *a3)
{
    uint16_t v1;
    uint8_t v2;

    v1 = a3->f0x18_32 & 2;
    v2 = (uint8_t)sub_14124d9c0(a1, a2, a3->f0x8_32, a3->f0x14_32) | (uint8_t)(v1 >> 1);
    return v2;
}

int32_t sub_14124d9c0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_24[36];

    if (a4 != 0) {
        *(uint64_u *)local_24 = 0x700000007;
        *(uint128_u *)&local_24[12] = 0;
        *(uint64_u *)&local_24[28] = 0;
        *(uint32_u *)&local_24[8] = 0x70f2cf69;
        *(uint32_u *)&local_24[28] = a3;
        v1 = sub_140bd29f0(a1, a2, local_24);
    } else {
        v1 = 0;
    }
    return v1;
}
