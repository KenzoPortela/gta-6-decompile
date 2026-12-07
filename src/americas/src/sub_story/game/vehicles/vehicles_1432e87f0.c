#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e88f0.h"

void sub_1432e87f0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    sub_1432e8840(a1, a2, a3, a4, 0, 0, 0, 0, a5, 1, 0, 0);
    return;
}

void sub_1432e8840(uint32_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v5;
    uint32_t v6, v7;
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = a5;
    v2 = a9;
    v3 = a10;
    v4 = a11;
    v5 = a12;
    v6 = a6;
    v7 = a8;
    *(uint64_u *)local_40 = a7;
    *(uint32_u *)&local_40[8] = v7;
    *(uint64_u *)local_50 = v1;
    *(uint32_u *)&local_50[8] = v6;
    *(uint64_u *)local_60 = a3;
    *(uint32_u *)&local_60[8] = a4;
    sub_1432e88f0(a1, a2, local_60, local_50, local_40, v2, v3, v4, v5, 0);
    return;
}
