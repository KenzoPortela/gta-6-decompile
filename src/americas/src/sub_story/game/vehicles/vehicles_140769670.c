#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140769670.h"
#include "americas/src/sub_story/game/task/ai_1453bb4d0.h"
#include "americas/src/sub_story/game/task/ai_1453bb5b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140769670(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_2c58[11296];

    __chkstk();
    v1 = (uint64_t)local_2c58 & 0xffffffffffffffe0;
    v2 = v1 + 5664;
    sub_1453bb4d0(v2, a3);
    v3 = v1 + 32;
    sub_1453bb4d0(v3, a2);
    return sub_1453bb5b0(a1, v3, v2, a4);
}
