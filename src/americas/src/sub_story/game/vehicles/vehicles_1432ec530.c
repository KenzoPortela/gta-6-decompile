#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec530.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e88f0.h"

void sub_1432ec530(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[12];
    uint8_t local_28[12];
    uint8_t local_18[12];

    v1 = a7;
    v2 = a6;
    *(uint64_u *)local_18 = a5;
    *(uint32_u *)&local_18[8] = v2;
    *(uint64_u *)local_28 = a3;
    *(uint32_u *)&local_28[8] = a4;
    *(uint64_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    sub_1432e88f0(*(uint32_u *)&g_1485666ec, *(uint64_u *)&g_1485666f0, local_38, local_28, local_18, v1, 0, 1, 0, 0);
    return;
}
