#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435fb440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"

int8_t class_146472aa0__vf3(uint64_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_30[32];

    if ((a3 & 0x20) != 0) {
        sub_1451acce0(local_30);
        sub_140e4fdb0(local_30);
        v1 = sub_1405dce40(a2 + 36, local_30);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
