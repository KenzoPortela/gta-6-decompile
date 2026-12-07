#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac740.h"

int8_t sub_1417ac660(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5 + 8;
    local_18 = *(uint128_u *)a4;
    return sub_1417ac690(a1, a2, a3, &local_18, v1);
}

int8_t sub_1417ac690(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a4;
    v1 = (void *)sub_1417ac740(a1, a2, a3, &local_18);
    if (v1 != NULL) {
        sub_1417ac6d0(v1, a5);
    }
    return v1 != NULL;
}

void sub_1417ac6d0(void *a1, struct s_1417ac6d0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_28[12];

    v1 = VCALL(a1, 14)(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_u *)(v1 + 48);
    }
    *(uint128_u *)((void *)a2 + 16) = v2;
    VCALL(a1, 15)(a1, local_28);
    a2->f0x0_64 = *(uint64_u *)local_28;
    a2->f0x8_32 = *(uint32_u *)&local_28[8];
    a2->f0x20_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1);
    a2->f0x24_32 = 0;
    return;
}
