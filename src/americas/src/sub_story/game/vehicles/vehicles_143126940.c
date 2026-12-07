#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126940.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"

int32_t sub_143126940(uint32_t a1)
{
    uint32_t v1;

    if (*(uint16_u *)&g_14a4a03d8 <= a1) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)a1 * 72 + 40);
    }
    return v1;
}
