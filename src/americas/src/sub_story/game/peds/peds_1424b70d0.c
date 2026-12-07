#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b70d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"

int32_t sub_1424b70d0(uint32_t a1)
{
    return (uint32_t)(a1 == 0xc9843c43) + 1;
}

int32_t sub_1424b70e0(struct s_1413199d0_0 *a1, uint32_t a2, struct s_1413199d0_1 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_40[40];

    v1 = sub_1424b70d0(a2);
    *(uint64_u *)&local_40[24] = 0x101000000000000;
    *(uint8_t *)&local_40[34] = 0;
    *(uint32_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = 0;
    *(ptr_u *)&local_40[16] = a4;
    *(uint32_u *)&local_40[36] = 0;
    *(uint16_u *)&local_40[32] = 256;
    return sub_1413199d0(a1, a3, local_40);
}
